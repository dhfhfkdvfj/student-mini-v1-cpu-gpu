# -*- coding: utf-8 -*-
"""生成报告用 5 张图（Pillow 绘制，无 matplotlib 依赖）。"""
import os
from PIL import Image, ImageDraw, ImageFont

OUT = os.path.dirname(os.path.abspath(__file__))
FONT = "C:/Windows/Fonts/msyh.ttc"
FONT_B = "C:/Windows/Fonts/msyhbd.ttc"
FONT_L = "C:/Windows/Fonts/msyhl.ttc"

C_BLUE = (46, 117, 182)
C_ORANGE = (237, 125, 49)
C_GREEN = (84, 130, 53)
C_DARK = (31, 78, 121)
C_RED = (192, 0, 0)
C_GRAY = (127, 127, 127)
C_GRID = (217, 217, 217)
C_TEXT = (38, 38, 38)
C_LIGHT = (234, 241, 251)


def font(size, bold=False, light=False):
    path = FONT_B if bold else (FONT_L if light else FONT)
    return ImageFont.truetype(path, size)


def new_canvas(w=1600, h=900):
    img = Image.new("RGB", (w, h), "white")
    d = ImageDraw.Draw(img)
    return img, d


def title(d, text, sub=None, x=60, y=32):
    d.text((x, y), text, font=font(34, bold=True), fill=C_DARK)
    if sub:
        d.text((x, y + 54), sub, font=font(21), fill=(89, 89, 89))


def legend(d, items, x, y, size=20):
    cx = x
    for label, color in items:
        d.rounded_rectangle([cx, y, cx + 28, y + 22], radius=4, fill=color)
        d.text((cx + 38, y - 2), label, font=font(size), fill=C_TEXT)
        cx += 50 + int(d.textlength(label, font=font(size)))


def draw_stacked(path, title_text, sub, cats, series, colors, totals, speedups, ymax, ystep, ylabel):
    img, d = new_canvas()
    title(d, title_text, sub)
    legend(d, list(zip(series, colors)), 70, 138)
    L, R, T, B = 150, 1520, 200, 780
    ph, pw = B - T, R - L

    def ypix(v):
        return B - (v / ymax) * ph

    # grid + y ticks
    for val in range(0, ymax + 1, ystep):
        y = ypix(val)
        d.line([L, y, R, y], fill=C_GRID, width=2)
        d.text((L - 18, y), str(val), font=font(19), fill=(89, 89, 89), anchor="rm")
    d.text((L - 140, T - 40), ylabel, font=font(19), fill=(89, 89, 89))

    n = len(cats)
    slot = pw / n
    bw = min(230, slot * 0.5)
    for i, cat in enumerate(cats):
        cx = L + slot * (i + 0.5)
        x0, x1 = cx - bw / 2, cx + bw / 2
        # actual stacking
        acc = 0.0
        for val, color in zip(series_values[i], colors):
            y1 = ypix(acc)
            acc += val
            y0 = ypix(acc)
            d.rectangle([x0, y0, x1, y1], fill=color, outline="white", width=2)
        # total label
        ty = ypix(sum(series_values[i]))
        d.text((cx, ty - 18), totals[i], font=font(25, bold=True), fill=C_TEXT, anchor="mm")
        d.text((cx, ty - 48), speedups[i], font=font(20), fill=(89, 89, 89), anchor="mm")
        d.text((cx, B + 34), cat, font=font(24), fill=C_TEXT, anchor="mm")
    d.line([L, B, R, B], fill=(128, 128, 128), width=3)
    img.save(path, quality=95)


def chart1():
    global series_values
    series_values = [
        [6.651920, 11.282879, 24.719515],
        [6.255850, 7.507711, 22.879390],
        [5.614459, 6.759312, 20.317372],
    ]
    draw_stacked(
        os.path.join(OUT, "fig1_cpu_cycles.png"),
        "图1  CPU 1000 题总周期：-O2b 降至 32.69M 拍（较 -Os −23.36%）",
        "按算子堆叠；逐题几何加速 1.3916×，0 题变慢（最差题仍快 7.47%）",
        ["-Os 基线", "-O2 中间臂", "-O2b 交付"],
        ["P1", "P2", "P3"],
        [C_BLUE, C_ORANGE, C_GREEN],
        ["42.65M", "36.64M", "32.69M"],
        ["×1.000", "×1.164", "×1.305"],
        45, 5, "总周期（百万拍）",
    )


def chart2():
    global series_values
    series_values = [
        [35.261335, 42.759262, 109.067945],
        [32.203845, 34.116641, 67.706567],
    ]
    draw_stacked(
        os.path.join(OUT, "fig2_gpu_cycles.png"),
        "图2  GPU 1000 题总周期：187.09M → 134.03M 拍（1.3959×）",
        "逐题几何 1.2373×；P3 1.4612×；0 题变慢（最慢题仍快 2.2%）",
        ["基线（-O3）", "优化（-O2b + 算子改写）"],
        ["P1", "P2", "P3"],
        [C_BLUE, C_ORANGE, C_GREEN],
        ["187.09M", "134.03M"],
        ["×1.000", "×1.396"],
        200, 50, "总周期（百万拍）",
    )


def chart3():
    img, d = new_canvas()
    title(d, "图3  GPU 消融：关回单组后周期变化（相对交付版）",
          "正值 = 关回后变慢，即该组净贡献；G5 为负值（关回反而更快）")
    L, R, T, B = 320, 1450, 210, 770
    xmin, xmax = -3.0, 18.0

    def xpix(v):
        return L + (v - xmin) / (xmax - xmin) * (R - L)

    for val in range(0, 16, 5):
        x = xpix(val)
        d.line([x, T, x, B], fill=C_GRID, width=2)
        d.text((x, B + 22), f"{val}%", font=font(19), fill=(89, 89, 89), anchor="ma")
    zero = xpix(0)
    d.line([zero, T, zero, B], fill=(80, 80, 80), width=3)

    rows = [
        ("G1 无分支 RNE", 4.05, C_BLUE),
        ("G2 scale 分解外提", 15.83, C_ORANGE),
        ("G3 4 字节对齐读", 0.76, C_GREEN),
        ("G4 update 展开", 0.00, C_GRAY),
        ("G5 dot 双累加链", -0.55, C_RED),
    ]
    slot = (B - T) / len(rows)
    for i, (name, val, color) in enumerate(rows):
        cy = T + slot * (i + 0.5)
        d.text((L - 20, cy), name, font=font(23), fill=C_TEXT, anchor="rm")
        xv = xpix(val)
        x0, x1 = sorted([zero, xv])
        d.rectangle([x0, cy - 28, x1, cy + 28], fill=color)
        label = f"{val:+.2f}%"
        if val >= 0:
            d.text((x1 + 12, cy), label, font=font(22, bold=True), fill=C_TEXT, anchor="lm")
        else:
            d.text((x0 - 12, cy), label, font=font(22, bold=True), fill=C_TEXT, anchor="rm")
    d.text((L, B + 62), "注：每组在 seed=1 的 100 题（P1 33 / P2 34 / P3 33）上单独关回，输出均 100/100 与交付版相同。",
           font=font(18), fill=(89, 89, 89))
    img.save(os.path.join(OUT, "fig3_gpu_ablation.png"), quality=95)


def chart4():
    img, d = new_canvas()
    title(d, "图4  NanoChat 三指标加速比（RTL 周期）",
          "12/12 token 一致；CPU -Os→-O2b；GPU -O3→-O2b；纵轴从 1.00 起")
    legend(d, [("CPU（-Os → -O2b）", C_BLUE), ("GPU（-O3 → -O2b）", C_ORANGE)], 70, 140)
    L, R, T, B = 160, 1500, 205, 760
    ymin, ymax = 1.0, 1.45

    def ypix(v):
        return B - (v - ymin) / (ymax - ymin) * (B - T)

    for i in range(10):
        val = 1.0 + i * 0.05
        y = ypix(val)
        d.line([L, y, R, y], fill=C_GRID, width=2)
        d.text((L - 18, y), f"{val:.2f}", font=font(19), fill=(89, 89, 89), anchor="rm")
    d.text((L - 140, T - 40), "加速比（×）", font=font(19), fill=(89, 89, 89))

    cats = ["首 token", "每 token", "整会话"]
    cpu = [1.36209, 1.39417, 1.37936]
    gpu = [1.040582, 1.088986, 1.06687]
    slot = (R - L) / 3
    bw = 150
    for i, cat in enumerate(cats):
        cx = L + slot * (i + 0.5)
        for j, (vals, color, off) in enumerate([(cpu, C_BLUE, -bw / 2 - 8), (gpu, C_ORANGE, 8)]):
            x0, x1 = cx + off, cx + off + bw
            y0, y1 = ypix(vals[i]), ypix(ymin)
            d.rectangle([x0, y0, x1, y1], fill=color, outline="white", width=2)
            d.text(((x0 + x1) / 2, y0 - 16), f"{vals[i]:.4f}×", font=font(21, bold=True),
                   fill=C_TEXT, anchor="mm")
        d.text((cx, B + 34), cat, font=font(24), fill=C_TEXT, anchor="mm")
    d.line([L, B, R, B], fill=(128, 128, 128), width=3)
    img.save(os.path.join(OUT, "fig4_nano_speedup.png"), quality=95)


def chart5():
    W, H = 1600, 1360
    img, d = new_canvas(W, H)
    title(d, "图5  前端优化与验证方法流程（S1–S8）",
          "先冻结与预测，再单变量改造与逐位验证，最后按统一边界报告")
    steps = [
        ("S1", "基线冻结与黄金真值", "冻结硬件/工具链/种子/输入，锁定 1000 题逐位标准答案。"),
        ("S2", "单变量假设", "每次只动一个前端杠杆，动手前写下预测与数值区间。"),
        ("S3", "CPU 编译器档优化", "-Os → -O2b（内联/展开/剥离/LTO），不改源码语义。"),
        ("S4", "GPU 算子改写", "无分支 RNE、scale 外提、对齐读；设备标志 -O2b。"),
        ("S5", "逐位验证", "CPU/GPU 1000 题 RTL、故障核双臂、12 题与开放问题逐位比对。"),
        ("S6", "RTL 周期测量", "按算子与逐题几何统计，报告总拍、变慢题数与测量边界。"),
        ("S7", "预注册消融与成本", "逐组关回并保留负结果；报告面积、功耗与访存流量。"),
        ("S8", "证据归档与边界", "登记未完成的网表项，按同一证据表发布与后续补发。"),
    ]
    x, w, h, gap, y0 = 220, 1160, 100, 42, 150
    for i, (num, label, desc) in enumerate(steps):
        y = y0 + i * (h + gap)
        d.rounded_rectangle([x, y, x + w, y + h], radius=14, fill=C_LIGHT, outline=(189, 214, 238), width=2)
        d.rectangle([x, y, x + 10, y + h], fill=C_DARK)
        d.text((x + 42, y + 50), num, font=font(30, bold=True), fill=C_DARK, anchor="lm")
        d.text((x + 130, y + 32), label, font=font(27, bold=True), fill=C_TEXT, anchor="lm")
        d.text((x + 130, y + 72), desc, font=font(20), fill=(64, 64, 64), anchor="lm")
        if i < len(steps) - 1:
            ya, yb = y + h, y + h + gap
            cx = x + w / 2
            d.line([cx, ya + 4, cx, yb - 12], fill=C_DARK, width=4)
            d.polygon([(cx - 10, yb - 16), (cx + 10, yb - 16), (cx, yb - 2)], fill=C_DARK)
    img.save(os.path.join(OUT, "fig5_method_flow.png"), quality=95)


if __name__ == "__main__":
    chart1()
    chart2()
    chart3()
    chart4()
    chart5()
    print("charts done")
