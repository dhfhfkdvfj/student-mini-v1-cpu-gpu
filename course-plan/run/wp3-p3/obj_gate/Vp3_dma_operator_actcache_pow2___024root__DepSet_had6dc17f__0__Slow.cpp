// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_actcache_pow2.h for the primary calling header

#include "Vp3_dma_operator_actcache_pow2__pch.h"
#include "Vp3_dma_operator_actcache_pow2___024root.h"

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___eval_static(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___eval_initial(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 = vlSelfRef.rst_ni;
}

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___eval_final(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___dump_triggers__stl(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vp3_dma_operator_actcache_pow2___024root___eval_phase__stl(Vp3_dma_operator_actcache_pow2___024root* vlSelf);

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___eval_settle(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vp3_dma_operator_actcache_pow2___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vp3_dma_operator_actcache_pow2___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___dump_triggers__stl(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__0(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__1(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__2(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__3(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__4(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__5(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__6(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__7(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__8(Vp3_dma_operator_actcache_pow2___024root* vlSelf);

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___eval_stl(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__0(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__1(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__2(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__3(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__4(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__5(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__6(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__7(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__8(vlSelf);
    }
}

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__0(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00740_;
    p3_dma_operator_actcache_pow2__DOT___00740_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00780_;
    p3_dma_operator_actcache_pow2__DOT___00780_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00947_;
    p3_dma_operator_actcache_pow2__DOT___00947_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01071_;
    p3_dma_operator_actcache_pow2__DOT___01071_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01072_;
    p3_dma_operator_actcache_pow2__DOT___01072_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01498_;
    p3_dma_operator_actcache_pow2__DOT___01498_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01502_;
    p3_dma_operator_actcache_pow2__DOT___01502_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01514_;
    p3_dma_operator_actcache_pow2__DOT___01514_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01519_;
    p3_dma_operator_actcache_pow2__DOT___01519_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01532_;
    p3_dma_operator_actcache_pow2__DOT___01532_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01612_;
    p3_dma_operator_actcache_pow2__DOT___01612_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01646_;
    p3_dma_operator_actcache_pow2__DOT___01646_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01655_;
    p3_dma_operator_actcache_pow2__DOT___01655_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01770_;
    p3_dma_operator_actcache_pow2__DOT___01770_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01890_;
    p3_dma_operator_actcache_pow2__DOT___01890_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01979_;
    p3_dma_operator_actcache_pow2__DOT___01979_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___02092_;
    p3_dma_operator_actcache_pow2__DOT___02092_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___02456_;
    p3_dma_operator_actcache_pow2__DOT___02456_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___05405_;
    p3_dma_operator_actcache_pow2__DOT___05405_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___05504_;
    p3_dma_operator_actcache_pow2__DOT___05504_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___05558_;
    p3_dma_operator_actcache_pow2__DOT___05558_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___05676_;
    p3_dma_operator_actcache_pow2__DOT___05676_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___05745_;
    p3_dma_operator_actcache_pow2__DOT___05745_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___06001_;
    p3_dma_operator_actcache_pow2__DOT___06001_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___06209_;
    p3_dma_operator_actcache_pow2__DOT___06209_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___06451_;
    p3_dma_operator_actcache_pow2__DOT___06451_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___07927_;
    p3_dma_operator_actcache_pow2__DOT___07927_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___07968_;
    p3_dma_operator_actcache_pow2__DOT___07968_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___07969_;
    p3_dma_operator_actcache_pow2__DOT___07969_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___07970_;
    p3_dma_operator_actcache_pow2__DOT___07970_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___07988_;
    p3_dma_operator_actcache_pow2__DOT___07988_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___07990_;
    p3_dma_operator_actcache_pow2__DOT___07990_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___08002_;
    p3_dma_operator_actcache_pow2__DOT___08002_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___08014_;
    p3_dma_operator_actcache_pow2__DOT___08014_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___08565_;
    p3_dma_operator_actcache_pow2__DOT___08565_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___08566_;
    p3_dma_operator_actcache_pow2__DOT___08566_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___11655_;
    p3_dma_operator_actcache_pow2__DOT___11655_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___11656_;
    p3_dma_operator_actcache_pow2__DOT___11656_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___11664_;
    p3_dma_operator_actcache_pow2__DOT___11664_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___12632_;
    p3_dma_operator_actcache_pow2__DOT___12632_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___12639_;
    p3_dma_operator_actcache_pow2__DOT___12639_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___13554_;
    p3_dma_operator_actcache_pow2__DOT___13554_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___14091_;
    p3_dma_operator_actcache_pow2__DOT___14091_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___14812_;
    p3_dma_operator_actcache_pow2__DOT___14812_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18254_;
    p3_dma_operator_actcache_pow2__DOT___18254_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18255_;
    p3_dma_operator_actcache_pow2__DOT___18255_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18259_;
    p3_dma_operator_actcache_pow2__DOT___18259_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18260_;
    p3_dma_operator_actcache_pow2__DOT___18260_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18558_;
    p3_dma_operator_actcache_pow2__DOT___18558_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18586_;
    p3_dma_operator_actcache_pow2__DOT___18586_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18934_;
    p3_dma_operator_actcache_pow2__DOT___18934_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18953_;
    p3_dma_operator_actcache_pow2__DOT___18953_ = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_233;
    __VdfgRegularize_hd87f99a1_1_233 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_234;
    __VdfgRegularize_hd87f99a1_1_234 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_235;
    __VdfgRegularize_hd87f99a1_1_235 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_549;
    __VdfgRegularize_hd87f99a1_1_549 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1012;
    __VdfgRegularize_hd87f99a1_1_1012 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1013;
    __VdfgRegularize_hd87f99a1_1_1013 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1014;
    __VdfgRegularize_hd87f99a1_1_1014 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1015;
    __VdfgRegularize_hd87f99a1_1_1015 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1016;
    __VdfgRegularize_hd87f99a1_1_1016 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1376;
    __VdfgRegularize_hd87f99a1_1_1376 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1574;
    __VdfgRegularize_hd87f99a1_1_1574 = 0;
    // Body
    vlSelfRef.tile_start_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net700;
    vlSelfRef.weight_switch_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net701;
    vlSelfRef.rsp_status_o = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net698) 
                               << 2U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net697));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04533_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b21__05d) 
           & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04615_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b21__05d) 
           & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01947_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00838_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12527_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02escale_valid_q) 
           & (IData)(vlSelfRef.rst_ni));
    __VdfgRegularize_hd87f99a1_1_1012 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b30__05d) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11639_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b26__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11641_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11648_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b27__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d))));
    p3_dma_operator_actcache_pow2__DOT___11655_ = (1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d))));
    p3_dma_operator_actcache_pow2__DOT___11656_ = (1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11662_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11663_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d))));
    __VdfgRegularize_hd87f99a1_1_1013 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b29__05d) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    __VdfgRegularize_hd87f99a1_1_1014 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    __VdfgRegularize_hd87f99a1_1_1015 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b28__05d) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    __VdfgRegularize_hd87f99a1_1_1016 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b31__05d) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_404 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b29__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b30__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_496 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d) 
                                                  & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d) 
                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02462_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02elow_plus__05b0__05d 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b0__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eround_up_q)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eround_up_q)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07958_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d))));
    p3_dma_operator_actcache_pow2__DOT___13554_ = (1U 
                                                   & ((~ 
                                                       (((~ 
                                                          (((~ 
                                                             ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                               >> 5U) 
                                                              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b5__05d))) 
                                                            | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                >> 5U) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b5__05d))) 
                                                           & ((~ 
                                                               ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                 >> 0x1dU) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b29__05d))) 
                                                              | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                  >> 0x1dU) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b29__05d))))) 
                                                         | (~ 
                                                            (((~ 
                                                               ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                 >> 0x19U) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b25__05d))) 
                                                              | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                  >> 0x19U) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b25__05d))) 
                                                             & ((~ 
                                                                 ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                   >> 0x18U) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b24__05d))) 
                                                                | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                    >> 0x18U) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b24__05d)))))) 
                                                        | ((~ 
                                                            (((~ 
                                                               ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                 >> 0x15U) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b21__05d))) 
                                                              | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                  >> 0x15U) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b21__05d))) 
                                                             & ((~ 
                                                                 ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                   >> 0x13U) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b19__05d))) 
                                                                | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                    >> 0x13U) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b19__05d))))) 
                                                           | (~ 
                                                              (((~ 
                                                                 ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                   >> 0x1aU) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b26__05d))) 
                                                                | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                    >> 0x1aU) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b26__05d))) 
                                                               & ((~ 
                                                                   ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                     >> 0xcU) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b12__05d))) 
                                                                  | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                      >> 0xcU) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b12__05d)))))))) 
                                                      & (~ 
                                                         (((~ 
                                                            (((~ 
                                                               ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                 >> 8U) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b8__05d))) 
                                                              | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                  >> 8U) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b8__05d))) 
                                                             & ((~ 
                                                                 ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                   >> 0xeU) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b14__05d))) 
                                                                | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                    >> 0xeU) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b14__05d))))) 
                                                           | (~ 
                                                              (((~ 
                                                                 ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                   >> 3U) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b3__05d))) 
                                                                | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                    >> 3U) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b3__05d))) 
                                                               & ((~ 
                                                                   ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                     >> 0x1eU) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b30__05d))) 
                                                                  | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                      >> 0x1eU) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b30__05d)))))) 
                                                          | ((~ 
                                                              (((~ 
                                                                 ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                   >> 4U) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b4__05d))) 
                                                                | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                    >> 4U) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b4__05d))) 
                                                               & ((~ 
                                                                   ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                     >> 0x16U) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b22__05d))) 
                                                                  | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                      >> 0x16U) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b22__05d))))) 
                                                             | (~ 
                                                                (((~ 
                                                                   ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                     >> 0x1bU) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b27__05d))) 
                                                                  | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                      >> 0x1bU) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b27__05d))) 
                                                                 & ((~ 
                                                                     ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                       >> 0xaU) 
                                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b10__05d))) 
                                                                    | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                                                        >> 0xaU) 
                                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b10__05d))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05678_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b16__05d) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b18__05d) 
              | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b17__05d) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b19__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05747_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b16__05d) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b18__05d) 
              | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b17__05d) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b19__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14732_ 
        = (1U & ((~ ((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b34__05d) 
                              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b35__05d))) 
                          & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b36__05d) 
                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b37__05d)))) 
                         & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b30__05d) 
                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b31__05d))) 
                            & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b32__05d) 
                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b33__05d)))))) 
                     | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b42__05d) 
                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b43__05d))) 
                            & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b44__05d) 
                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b45__05d)))) 
                           & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b29__05d) 
                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b38__05d))) 
                              & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b40__05d) 
                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b41__05d)))))))) 
                 & (~ ((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b18__05d) 
                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b25__05d))) 
                            & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b26__05d) 
                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b27__05d)))) 
                           & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b21__05d) 
                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b22__05d))) 
                              & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b23__05d) 
                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b24__05d)))))) 
                       | ((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b10__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b9__05d))) 
                               & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b11__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b12__05d)))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b39__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b8__05d))) 
                                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b46__05d) 
                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b47__05d)))))) 
                          | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b17__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b19__05d))) 
                                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b20__05d) 
                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b28__05d)))) 
                                & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b13__05d) 
                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b14__05d))) 
                                   & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b15__05d) 
                                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b16__05d)))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24253___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b44__05d__05b3__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b61__05d__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24176___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b49__05d__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b50__05d__05b1__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24428___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b41__05d__05b7__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b62__05d__05b7__05d))));
    vlSelfRef.rsp_cycles_o = (((QData)((IData)(((((
                                                   (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net692) 
                                                     << 0x1fU) 
                                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net691) 
                                                       << 0x1eU)) 
                                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net690) 
                                                       << 0x1dU) 
                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net689) 
                                                         << 0x1cU))) 
                                                  | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net687) 
                                                       << 0x1bU) 
                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net686) 
                                                         << 0x1aU)) 
                                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net685) 
                                                         << 0x19U) 
                                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net684) 
                                                           << 0x18U)))) 
                                                 | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net683) 
                                                       << 0x17U) 
                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net682) 
                                                         << 0x16U)) 
                                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net681) 
                                                         << 0x15U) 
                                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net680) 
                                                           << 0x14U))) 
                                                    | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net679) 
                                                         << 0x13U) 
                                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net678) 
                                                           << 0x12U)) 
                                                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net676) 
                                                           << 0x11U) 
                                                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net675) 
                                                             << 0x10U))))) 
                                                | ((((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net674) 
                                                       << 0xfU) 
                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net673) 
                                                         << 0xeU)) 
                                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net672) 
                                                         << 0xdU) 
                                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net671) 
                                                           << 0xcU))) 
                                                    | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net670) 
                                                         << 0xbU) 
                                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net669) 
                                                           << 0xaU)) 
                                                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net668) 
                                                           << 9U) 
                                                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net667) 
                                                             << 8U)))) 
                                                   | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net665) 
                                                         << 7U) 
                                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net664) 
                                                           << 6U)) 
                                                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net663) 
                                                           << 5U) 
                                                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net662) 
                                                             << 4U))) 
                                                      | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net661) 
                                                           << 3U) 
                                                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net660) 
                                                             << 2U)) 
                                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net659) 
                                                             << 1U) 
                                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net658)))))))) 
                               << 0x20U) | (QData)((IData)(
                                                           (((((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net657) 
                                                                 << 0x1fU) 
                                                                | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net656) 
                                                                   << 0x1eU)) 
                                                               | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net654) 
                                                                   << 0x1dU) 
                                                                  | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net653) 
                                                                     << 0x1cU))) 
                                                              | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net652) 
                                                                   << 0x1bU) 
                                                                  | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net651) 
                                                                     << 0x1aU)) 
                                                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net650) 
                                                                     << 0x19U) 
                                                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net649) 
                                                                       << 0x18U)))) 
                                                             | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net648) 
                                                                   << 0x17U) 
                                                                  | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net647) 
                                                                     << 0x16U)) 
                                                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net646) 
                                                                     << 0x15U) 
                                                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net645) 
                                                                       << 0x14U))) 
                                                                | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net643) 
                                                                     << 0x13U) 
                                                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net642) 
                                                                       << 0x12U)) 
                                                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net641) 
                                                                       << 0x11U) 
                                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net640) 
                                                                         << 0x10U))))) 
                                                            | ((((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net639) 
                                                                   << 0xfU) 
                                                                  | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net638) 
                                                                     << 0xeU)) 
                                                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net637) 
                                                                     << 0xdU) 
                                                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net636) 
                                                                       << 0xcU))) 
                                                                | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net635) 
                                                                     << 0xbU) 
                                                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net634) 
                                                                       << 0xaU)) 
                                                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net696) 
                                                                       << 9U) 
                                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net695) 
                                                                         << 8U)))) 
                                                               | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net694) 
                                                                     << 7U) 
                                                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net693) 
                                                                       << 6U)) 
                                                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net688) 
                                                                       << 5U) 
                                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net677) 
                                                                         << 4U))) 
                                                                  | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net666) 
                                                                       << 3U) 
                                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net655) 
                                                                         << 2U)) 
                                                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net644) 
                                                                         << 1U) 
                                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net633)))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24336___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b25__05d__05b5__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b31__05d__05b5__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24105___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b42__05d__05b0__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b52__05d__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24227___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b34__05d__05b2__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b48__05d__05b2__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24309___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b46__05d__05b4__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_mem__05b50__05d__05b4__05d))));
    p3_dma_operator_actcache_pow2__DOT___07968_ = (1U 
                                                   & ((~ (IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x30U 
                                                                   & vlSelfRef.descriptor_i[3U])))) 
                                                      & (~ (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0xc0U 
                                                                     & vlSelfRef.descriptor_i[3U]))))));
    p3_dma_operator_actcache_pow2__DOT___07969_ = (1U 
                                                   & ((~ 
                                                       (vlSelfRef.descriptor_i[3U] 
                                                        | (vlSelfRef.descriptor_i[3U] 
                                                           >> 1U))) 
                                                      & (~ (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0xcU 
                                                                     & vlSelfRef.descriptor_i[3U]))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05673_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b4__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b8__05d))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b5__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b9__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05674_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b10__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b6__05d))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b11__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b7__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05742_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b6__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b8__05d))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b7__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b9__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05743_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b10__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b4__05d))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b11__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b5__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11197_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b0__05d)) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b1__05d) 
                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b2__05d) 
                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b3__05d) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b4__05d) 
                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b5__05d))))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_993 = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d)))) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d))) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
                                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d))))));
    p3_dma_operator_actcache_pow2__DOT___07990_ = (1U 
                                                   & ((~ 
                                                       vlSelfRef.descriptor_i[0xeU]) 
                                                      & (~ (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x3eU 
                                                                     & vlSelfRef.descriptor_i[0xeU]))))));
    p3_dma_operator_actcache_pow2__DOT___08002_ = (1U 
                                                   & (~ 
                                                      (((~ 
                                                         (((~ (IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x21000000U 
                                                                        & vlSelfRef.descriptor_i[1U])))) 
                                                           & (~ (IData)(
                                                                        (0U 
                                                                         != 
                                                                         (0x40000004U 
                                                                          & vlSelfRef.descriptor_i[1U]))))) 
                                                          & ((~ (IData)(
                                                                        (0U 
                                                                         != 
                                                                         (0x6000000U 
                                                                          & vlSelfRef.descriptor_i[1U])))) 
                                                             & (~ (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x18000000U 
                                                                            & vlSelfRef.descriptor_i[1U]))))))) 
                                                        | (~ 
                                                           (((~ (IData)(
                                                                        (0U 
                                                                         != 
                                                                         (0x80000080U 
                                                                          & vlSelfRef.descriptor_i[1U])))) 
                                                             & (~ (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x300U 
                                                                            & vlSelfRef.descriptor_i[1U]))))) 
                                                            & ((~ (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x18U 
                                                                            & vlSelfRef.descriptor_i[1U])))) 
                                                               & (~ (IData)(
                                                                            (0U 
                                                                             != 
                                                                             (0x60U 
                                                                              & vlSelfRef.descriptor_i[1U])))))))) 
                                                       | ((~ 
                                                           (((~ (IData)(
                                                                        (0U 
                                                                         != 
                                                                         (0x6000U 
                                                                          & vlSelfRef.descriptor_i[1U])))) 
                                                             & (~ (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x808000U 
                                                                            & vlSelfRef.descriptor_i[1U]))))) 
                                                            & ((~ 
                                                                (vlSelfRef.descriptor_i[1U] 
                                                                 | (vlSelfRef.descriptor_i[1U] 
                                                                    >> 0xaU))) 
                                                               & (~ (IData)(
                                                                            (0U 
                                                                             != 
                                                                             (0x1800U 
                                                                              & vlSelfRef.descriptor_i[1U]))))))) 
                                                          | (~ 
                                                             (((~ (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x110000U 
                                                                            & vlSelfRef.descriptor_i[1U])))) 
                                                               & (~ (IData)(
                                                                            (0U 
                                                                             != 
                                                                             (0x600000U 
                                                                              & vlSelfRef.descriptor_i[1U]))))) 
                                                              & ((~ (IData)(
                                                                            (0U 
                                                                             != 
                                                                             (0x60000U 
                                                                              & vlSelfRef.descriptor_i[1U])))) 
                                                                 & (~ (IData)(
                                                                              (0U 
                                                                               != 
                                                                               (0x80002U 
                                                                                & vlSelfRef.descriptor_i[1U])))))))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1551 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b24__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b25__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02662_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02244_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02escale_valid_q) 
           & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05671_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b2__05d) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05740_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b2__05d) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00705_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b16__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b15__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b15__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b16__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29218___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b25__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01553_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b61__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b61__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b61__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b61__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29228___DOT____VdfgRegularize_h8d574aaa_0_3 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b25__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00703_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b14__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b13__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b13__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b14__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00717_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00718_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14020_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b20__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b21__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07952_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01669_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07044_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b23__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b24__05d))));
    p3_dma_operator_actcache_pow2__DOT___07970_ = (1U 
                                                   & ((~ 
                                                       (vlSelfRef.descriptor_i[3U] 
                                                        >> 0xaU)) 
                                                      & (~ (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0xa00U 
                                                                     & vlSelfRef.descriptor_i[3U]))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32293___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b19__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01550_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b59__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b59__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b59__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b59__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32608___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b26__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b26__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32658___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b6__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32667___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b8__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00716_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b12__05d));
    p3_dma_operator_actcache_pow2__DOT___14812_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eround_up_q) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5844 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b1__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b31__05d))) 
                 | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b1__05d)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b0__05d)) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b0__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b1__05d)))) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b31__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07042_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b21__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b22__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00898_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b16__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xeU)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 0xeU)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b16__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00927_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 0xeU) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b16__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00928_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 0xfU) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b17__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01763_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b16__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b16__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b16__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b16__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00899_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b17__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xfU)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 0xfU)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b17__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00714_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b10__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b9__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b9__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b10__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00729_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01639_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b56__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b56__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01640_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b57__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b57__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01548_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b57__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b57__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b57__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b57__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1212 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b25__05d)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d))));
    p3_dma_operator_actcache_pow2__DOT___05405_ = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00897_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b15__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xdU)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 0xdU)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b15__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01761_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b14__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b14__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b14__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b14__05d)));
    p3_dma_operator_actcache_pow2__DOT___07927_ = (1U 
                                                   & ((~ 
                                                       (((~ 
                                                          ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b20__05d)) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d)) 
                                                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b20__05d))) 
                                                           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b1__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b1__05d))))) 
                                                         & (~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b25__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b25__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b14__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b14__05d)))))) 
                                                        & ((~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b6__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b6__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b21__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b21__05d))))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b4__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b4__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b17__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b17__05d)))))))) 
                                                      | (~ 
                                                         (((~ 
                                                            (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b12__05d)) 
                                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d)) 
                                                             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d)) 
                                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b12__05d)))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b2__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b2__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b26__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b26__05d)))))) 
                                                          & ((~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b16__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b16__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b0__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b0__05d))))) 
                                                             & (~ 
                                                                ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b27__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b27__05d))) 
                                                                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b11__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d)) 
                                                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d)) 
                                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b11__05d))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00726_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00712_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b8__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b7__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b7__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b8__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1491 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b46__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b47__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_589 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00727_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13714_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b17__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b18__05d))));
    p3_dma_operator_actcache_pow2__DOT___06451_ = (1U 
                                                   & ((~ 
                                                       (((~ 
                                                          ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b17__05d)) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b17__05d))) 
                                                           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b2__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b2__05d))))) 
                                                         & (~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b24__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b24__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b8__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b8__05d)))))) 
                                                        & ((~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b12__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b12__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b15__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b15__05d))))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b1__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b1__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b9__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b9__05d)))))))) 
                                                      | (~ 
                                                         (((~ 
                                                            (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b11__05d)) 
                                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d)) 
                                                             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d)) 
                                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b11__05d)))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b6__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b6__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b22__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b22__05d)))))) 
                                                          & ((~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b26__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b26__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b0__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b0__05d))))) 
                                                             & (~ 
                                                                ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b25__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b25__05d))) 
                                                                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b3__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b3__05d))))))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_342 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b0__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b1__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_349 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b1__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b0__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1500 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b12__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01991_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b1__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1490 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b44__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b45__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1469 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00725_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00709_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b5__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b5__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00923_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 0xaU) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00924_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 0xbU) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00977_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00895_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b13__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xbU)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 0xbU)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b13__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05592_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_zero_q)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02escale_valid_q));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1468 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05580_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b4__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b8__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01759_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b12__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b12__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b12__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b12__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1499 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b10__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b11__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1563 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b46__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b47__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12668_ 
        = (1U & (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b21__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b22__05d))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b23__05d)) 
                    & (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b21__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b22__05d))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2222 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05614_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d) 
                  & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b8__05d) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                     | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b7__05d)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                    & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b10__05d) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b9__05d)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00708_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11479_ 
        = (((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b2__05d)) 
             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b2__05d)) 
                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b3__05d))) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b0__05d) 
                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b1__05d) 
                   & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b2__05d)) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b1__05d)) 
                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b1__05d)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b2__05d))))) 
               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b1__05d) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b2__05d)))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b2__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14112_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b11__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b11__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14125_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b13__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b13__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14136_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b15__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b15__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14146_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b17__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b17__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14156_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b19__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b19__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14178_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b23__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b23__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14188_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b25__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b25__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14196_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b27__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b27__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14206_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b29__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b29__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32649___DOT____VdfgRegularize_hbc897d8f_0_1 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b4__05d))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b4__05d)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14236_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b7__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b7__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14243_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b9__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b9__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1208 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1209 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1216 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12681_ 
        = (1U & (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b19__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b20__05d))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b21__05d)) 
                    & (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b19__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b20__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12684_ 
        = (1U & (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b17__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b18__05d))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b19__05d)) 
                    & (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b17__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b18__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01543_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b52__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b52__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b52__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b52__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00701_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b12__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b11__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b11__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b12__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00700_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b11__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b10__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b10__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b11__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13757_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b40__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b41__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1562 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b44__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b45__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00936_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12700_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b17__05d))) 
                 & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b15__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b16__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12702_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b15__05d))) 
                 & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b13__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b14__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01696_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00906_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b10__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 8U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 8U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b10__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01800_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00907_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b11__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 9U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 9U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b11__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09512_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1125 = (1U 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b19__05d) 
                                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b21__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12262_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b16__05d) 
                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))) 
                  & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b17__05d) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                     | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b15__05d)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)))) 
                 | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b14__05d) 
                        | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b15__05d)) 
                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b13__05d) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))))) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1145 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b4__05d) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17366_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_658 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b30__05d) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b31__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01634_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b51__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b51__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13727_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b22__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b23__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05430_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1136 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01542_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b51__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b51__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b51__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b51__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00934_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00905_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b9__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 7U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 7U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b9__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01798_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01768_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b7__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b7__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b7__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b7__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14043_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b40__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b41__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01769_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b8__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b8__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b8__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b8__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1473 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b12__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00728_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05450_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b8__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b7__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1486 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b34__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b35__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01538_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b48__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b48__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b48__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b48__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01630_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b48__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b48__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01631_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b49__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b49__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18935_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b23__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b23__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00903_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b7__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 5U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 5U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b7__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18954_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b23__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b23__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01796_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b6__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1487 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b32__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b33__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01767_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b6__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b6__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b6__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b6__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08365_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1130 = (
                                                   (~ 
                                                    ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b5__05d) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                                                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b4__05d)) 
                                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))))) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
                                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b7__05d)) 
                                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b6__05d) 
                                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04982_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13726_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b20__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b21__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1485 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b30__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b31__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00724_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00901_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b5__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 3U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 3U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b5__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_343 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b1__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b0__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_344 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b0__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b1__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_345 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b0__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b1__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_346 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b3__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b2__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_347 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b2__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b3__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_348 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b3__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b2__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b2__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12647_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12669_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01765_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b4__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1559 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b34__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b35__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05451_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b10__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b9__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05452_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b12__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b11__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01546_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b55__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b55__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b55__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b55__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13748_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b24__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b25__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b26__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b27__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01534_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b44__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b44__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b44__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b44__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01626_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b44__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b44__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01627_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b45__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b45__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1560 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b32__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b33__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13724_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b18__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b19__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01787_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18251_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01635_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b52__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b52__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01636_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b53__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b53__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1558 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b30__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b31__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01544_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b53__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b53__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b53__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b53__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05411_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b6__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b5__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14034_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b24__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b25__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b26__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b27__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18896_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18897_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01622_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b40__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b40__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01623_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b41__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b41__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13744_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b16__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b17__05d))));
    p3_dma_operator_actcache_pow2__DOT___06001_ = (1U 
                                                   & ((~ 
                                                       (((~ 
                                                          ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b16__05d)) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d)) 
                                                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b16__05d))) 
                                                           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b2__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b2__05d))))) 
                                                         & (~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b15__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b15__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b11__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b11__05d)))))) 
                                                        & ((~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b14__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b14__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b18__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b18__05d))))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b8__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b8__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b6__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b6__05d)))))))) 
                                                      | (~ 
                                                         (((~ 
                                                            (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b4__05d)) 
                                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d)) 
                                                             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d)) 
                                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b4__05d)))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b3__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b3__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b25__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b25__05d)))))) 
                                                          & ((~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b20__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b20__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b10__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b10__05d))))) 
                                                             & (~ 
                                                                ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b24__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b24__05d))) 
                                                                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b5__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b5__05d))))))))));
    p3_dma_operator_actcache_pow2__DOT___01770_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b9__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b9__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b9__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b9__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_992 = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b26__05d) 
                                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b27__05d))) 
                                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b28__05d)) 
                                                         | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b29__05d)))) 
                                                     | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b23__05d)) 
                                                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b24__05d)) 
                                                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00710_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b6__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b5__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b5__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b6__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_66 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b4__05d) 
                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01771_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b10__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b10__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b10__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b10__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13742_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b14__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b15__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_426 = (IData)(
                                                         (0U 
                                                          == 
                                                          (0x300U 
                                                           & vlSelfRef.dma_rsp_rdata_i[2U])));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13740_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b10__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b11__05d) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b12__05d) 
                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b13__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1472 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b14__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01541_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b50__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b50__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b50__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b50__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_product_w__05b0__05d 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_product_w__05b0__05d 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01617_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b36__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b36__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01618_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b37__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b37__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01539_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b49__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b49__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b49__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b49__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13737_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01523_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b34__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b34__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b34__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b34__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14030_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b16__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b17__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12335_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
                 | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b1__05d) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b0__05d)) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01615_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b34__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b34__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01616_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b35__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b35__05d));
    p3_dma_operator_actcache_pow2__DOT___05558_ = (1U 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b2__05d) 
                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b1__05d)) 
                                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01788_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13736_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09367_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b23__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b24__05d))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b25__05d)) 
                    & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b26__05d) 
                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b27__05d) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b28__05d) 
                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b29__05d))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00711_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b7__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b6__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b6__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b7__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_479 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14028_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b14__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b15__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2059 = (1U 
                                                   & ((~ 
                                                       (((~ 
                                                          ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b14__05d) 
                                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b16__05d))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b17__05d) 
                                                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b18__05d)))) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b12__05d) 
                                                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b13__05d))) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b15__05d) 
                                                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b19__05d)))))) 
                                                      | ((~ 
                                                          (((~ 
                                                             ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b0__05d) 
                                                              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b10__05d))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b11__05d) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b9__05d)))) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b4__05d) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b6__05d))) 
                                                              & (~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b7__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b8__05d)))))) 
                                                         | (~ 
                                                            (((~ 
                                                               ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b1__05d) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b2__05d))) 
                                                              & (~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b3__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b5__05d)))) 
                                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b20__05d)) 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b21__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b22__05d)))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01613_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b32__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b32__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01614_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b33__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b33__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11164_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14026_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b10__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b11__05d) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b12__05d) 
                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b13__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18049_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    p3_dma_operator_actcache_pow2__DOT___01890_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05297_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02escale_valid_q)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02evalue_zero_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04995_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b1__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b0__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02104_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b1__05d)));
    p3_dma_operator_actcache_pow2__DOT___12632_ = (1U 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b9__05d) 
                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b8__05d)) 
                                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01208_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_pipe_product_w__05b0__05d 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01207_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01536_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b46__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b46__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b46__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b46__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04890_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02escale_valid_q)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_zero_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01537_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b47__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b47__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b47__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b47__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01608_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b28__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b28__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01609_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b29__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b29__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14023_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b7__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_476 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_status__05b0__05d) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_status__05b2__05d));
    p3_dma_operator_actcache_pow2__DOT___12639_ = (1U 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b7__05d) 
                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b6__05d)) 
                                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14022_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01535_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b45__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b45__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b45__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b45__05d)));
    p3_dma_operator_actcache_pow2__DOT___06209_ = (1U 
                                                   & ((~ 
                                                       (((~ 
                                                          ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b27__05d)) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d)) 
                                                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b27__05d))) 
                                                           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b3__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b3__05d))))) 
                                                         & (~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b15__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b15__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b1__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b1__05d)))))) 
                                                        & ((~ 
                                                            ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b2__05d)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b2__05d))) 
                                                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b9__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b9__05d))))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b5__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b5__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b7__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b7__05d)))))))) 
                                                      | (~ 
                                                         (((~ 
                                                            (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b18__05d)) 
                                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                                                             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b18__05d)))) 
                                                           & (~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b0__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b0__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b23__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b23__05d)))))) 
                                                          & ((~ 
                                                              ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b24__05d)) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b24__05d))) 
                                                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b17__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b17__05d))))) 
                                                             & (~ 
                                                                ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b26__05d)) 
                                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d)) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b26__05d))) 
                                                                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b6__05d)) 
                                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d)) 
                                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b6__05d))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_ 
        = (vlSelfRef.dma_rsp_rdata_i[0U] & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01604_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b24__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01605_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b25__05d));
    p3_dma_operator_actcache_pow2__DOT___00780_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14801_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01600_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b20__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01601_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b21__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01508_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b20__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b20__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b20__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b20__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01530_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b40__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b40__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b40__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b40__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01596_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b16__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01597_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b17__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05326_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b0__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01595_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01503_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b15__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b15__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b15__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b15__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01500_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b12__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b12__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b12__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b12__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05299_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02evalue_zero_q)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02escale_valid_q));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05360_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b4__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b3__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01525_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b36__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b36__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b36__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b36__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01649_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01648_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b8__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_108 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b4__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b8__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01524_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b35__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b35__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b35__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b35__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01647_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01555_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b7__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b7__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b7__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b7__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01540_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01551_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b5__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b5__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b5__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b5__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05325_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b2__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b1__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01621_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01529_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b3__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01521_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b32__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b32__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b32__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b32__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00199_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01522_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b33__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b33__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b33__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b33__05d)));
    p3_dma_operator_actcache_pow2__DOT___01532_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b42__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b42__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b42__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b42__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01533_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b43__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b43__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b43__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b43__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18744_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18743_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01531_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b41__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b41__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b41__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b41__05d)));
    p3_dma_operator_actcache_pow2__DOT___01612_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b31__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b31__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01512_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b24__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b24__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b24__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b24__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16499_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16328_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07174_ 
        = (1U & ((~ (IData)(((0U == (0xe4000000U & 
                                     vlSelfRef.dma_rsp_rdata_i[1U])) 
                             & ((~ (IData)((0U != (0x3000000U 
                                                   & vlSelfRef.dma_rsp_rdata_i[1U])))) 
                                & (~ (IData)((0U != 
                                              (0x18000000U 
                                               & vlSelfRef.dma_rsp_rdata_i[1U])))))))) 
                 | (~ (IData)(((0U == (0xe40000U & 
                                       vlSelfRef.dma_rsp_rdata_i[1U])) 
                               & ((~ (IData)((0U != 
                                              (0x30000U 
                                               & vlSelfRef.dma_rsp_rdata_i[1U])))) 
                                  & (~ (IData)((0U 
                                                != 
                                                (0x180000U 
                                                 & vlSelfRef.dma_rsp_rdata_i[1U]))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07187_ 
        = (1U & ((~ (IData)(((0U == (0x390U & vlSelfRef.dma_rsp_rdata_i[1U])) 
                             & ((~ (IData)((0U != (0xcU 
                                                   & vlSelfRef.dma_rsp_rdata_i[1U])))) 
                                & (~ (IData)((0U != 
                                              (0x60U 
                                               & vlSelfRef.dma_rsp_rdata_i[1U])))))))) 
                 | (~ (IData)(((0U == (0xc802U & vlSelfRef.dma_rsp_rdata_i[1U])) 
                               & ((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                                      | (vlSelfRef.dma_rsp_rdata_i[1U] 
                                         >> 0xaU))) 
                                  & (~ (IData)((0U 
                                                != 
                                                (0x3000U 
                                                 & vlSelfRef.dma_rsp_rdata_i[1U]))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16103_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b28__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16223_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01527_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b38__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b38__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b38__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b38__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01528_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b39__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b39__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b39__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b39__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00261_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b1__05d) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 1U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 1U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b1__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00262_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b2__05d) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 2U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 2U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b2__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00263_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b3__05d) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 3U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 3U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b3__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00264_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b4__05d) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 4U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 4U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b4__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00265_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b5__05d) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 5U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 5U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b5__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00266_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b6__05d) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 6U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 6U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b6__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00267_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b7__05d) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 7U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 7U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b7__05d)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_660 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_guard) 
                                                  & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b0__05d) 
                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_sticky)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01526_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b37__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b37__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b37__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b37__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_663 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b4__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00275_ 
        = (1U & (((~ vlSelfRef.dma_rsp_rdata_i[1U]) 
                  & vlSelfRef.dma_rsp_rdata_i[0U]) 
                 | ((~ vlSelfRef.dma_rsp_rdata_i[0U]) 
                    & vlSelfRef.dma_rsp_rdata_i[1U])));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18556_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b30__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d))));
    p3_dma_operator_actcache_pow2__DOT___02456_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01509_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b21__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b21__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b21__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b21__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18584_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b30__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01504_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b16__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b16__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b16__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b16__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01592_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01593_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01093_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02445_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b0__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01516_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b28__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b28__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b28__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b28__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18048_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    p3_dma_operator_actcache_pow2__DOT___01514_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b26__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b26__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b26__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b26__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01515_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b27__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b27__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b27__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b27__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01556_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b8__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b8__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b8__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b8__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01557_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b9__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b9__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b9__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b9__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01513_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b25__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b25__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b25__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b25__05d)));
    p3_dma_operator_actcache_pow2__DOT___01646_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b6__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01643_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17976_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b29__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b29__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18000_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b29__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b29__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b3__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b2__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01511_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b23__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b23__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b23__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b23__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18334_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b0__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00077_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b1__05d)));
    p3_dma_operator_actcache_pow2__DOT___01519_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b30__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b30__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b30__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b30__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01520_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b31__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b31__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b31__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b31__05d)));
    p3_dma_operator_actcache_pow2__DOT___01979_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01517_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b29__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b29__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b29__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b29__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01506_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b18__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b18__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b18__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b18__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01507_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b19__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b19__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b19__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b19__05d)));
    __VdfgRegularize_hd87f99a1_1_233 = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                                              & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01505_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b17__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b17__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b17__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b17__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07286_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)));
    p3_dma_operator_actcache_pow2__DOT___01502_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b14__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b14__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b14__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b14__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01501_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b13__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b13__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b13__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b13__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17977_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b28__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16329_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16330_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15969_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b30__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15970_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b29__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16104_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b27__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16105_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16224_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16225_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18001_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b28__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17719_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    p3_dma_operator_actcache_pow2__DOT___01498_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b10__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b10__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b10__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b10__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01499_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b11__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b11__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b11__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b11__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_ 
        = ((~ (IData)(vlSelfRef.dma_rsp_error_i)) & (IData)(vlSelfRef.dma_rsp_valid_i));
    p3_dma_operator_actcache_pow2__DOT___05504_ = (1U 
                                                   & (((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d) 
                                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d))) 
                                                         & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d)) 
                                                            & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d))))) 
                                                       | (~ 
                                                          ((~ 
                                                            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d) 
                                                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d))) 
                                                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d)) 
                                                              & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d)))))) 
                                                      & ((~ 
                                                          ((~ 
                                                            (((~ 
                                                               ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b22__05d) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b5__05d))) 
                                                              & (~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b7__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b8__05d)))) 
                                                             & ((~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b2__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b31__05d))) 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b3__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b4__05d)))))) 
                                                           | (~ 
                                                              (((~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b11__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b12__05d))) 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b13__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b14__05d)))) 
                                                               & ((~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b0__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b10__05d))) 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b6__05d) 
                                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b9__05d)))))))) 
                                                         & (~ 
                                                            ((~ 
                                                              (((~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d) 
                                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d))) 
                                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d)) 
                                                                   | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d)))) 
                                                               | ((~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d) 
                                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d))) 
                                                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d)) 
                                                                     | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d)))))) 
                                                             | (~ 
                                                                (((~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b16__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b19__05d))) 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b1__05d) 
                                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b20__05d)))) 
                                                                 & ((~ 
                                                                     ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b15__05d) 
                                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b17__05d))) 
                                                                    & (~ 
                                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b18__05d) 
                                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b21__05d)))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07722_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06172_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18557_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b30__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b30__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18563_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b29__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18047_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05832_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18585_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b30__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b30__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18591_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b29__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16333_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17972_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b27__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b27__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05797_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17996_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b27__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b27__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_36 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d));
    p3_dma_operator_actcache_pow2__DOT___00740_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b4__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b5__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_331 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d));
    p3_dma_operator_actcache_pow2__DOT___14091_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d) 
                                                   | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15853_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15854_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05923_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14054_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b6__05d) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b7__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18046_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12713_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b24__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14896_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08429_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16496_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17973_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08601_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17997_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b26__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16098_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b27__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18939_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b23__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b23__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02560_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b3__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b2__05d));
    p3_dma_operator_actcache_pow2__DOT___08565_ = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02516_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16323_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17720_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17721_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16218_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18561_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b27__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18562_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b28__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b28__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18589_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b27__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18590_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b28__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b28__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17317_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17968_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b25__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b25__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17992_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b25__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b25__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02447_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b3__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18045_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b4__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18540_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b0__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b1__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d));
    p3_dma_operator_actcache_pow2__DOT___08566_ = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17969_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17993_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b24__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b4__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b5__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18922_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18923_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    p3_dma_operator_actcache_pow2__DOT___18934_ = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b23__05d)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d))));
    p3_dma_operator_actcache_pow2__DOT___18558_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b24__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b24__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d)));
    __VdfgRegularize_hd87f99a1_1_549 = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d)) 
                                              | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d))));
    p3_dma_operator_actcache_pow2__DOT___18953_ = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b23__05d))));
    p3_dma_operator_actcache_pow2__DOT___18586_ = (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b24__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b24__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b5__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05201_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b5__05d)) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b4__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18956_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18957_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18271_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18541_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b1__05d));
    p3_dma_operator_actcache_pow2__DOT___02092_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18543_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b1__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16493_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18917_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18916_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05111_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d) 
                    & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b1__05d)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b0__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b0__05d)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18044_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05682_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b12__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b13__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18617_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15965_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b29__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15966_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b28__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16099_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16100_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18559_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18560_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b26__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b26__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12529_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b23__05d)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b24__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18587_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b25__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18588_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b26__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b26__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16093_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16324_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16325_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16318_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16219_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16220_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01056_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x1dU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x1dU)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x1dU)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x1dU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16490_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16213_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12277_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b23__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18741_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18740_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18043_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18265_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    p3_dma_operator_actcache_pow2__DOT___18254_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    p3_dma_operator_actcache_pow2__DOT___18255_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17723_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16088_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16487_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18042_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16313_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18041_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18040_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01081_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x1aU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01082_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x1bU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18706_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18705_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18869_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16208_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15857_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15858_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18038_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18039_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18055_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18037_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15961_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b28__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15962_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b27__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16094_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16095_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01054_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x1bU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x1bU)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x1bU)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x1bU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16083_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16319_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16320_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16308_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16484_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14809_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18199_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18036_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18142_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16214_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16215_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18031_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18899_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18900_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16203_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14891_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01080_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x19U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16078_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18035_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17724_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17725_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16303_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15620_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16089_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16090_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15957_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b27__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15958_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16481_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15452_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16314_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16315_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15973_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16198_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01078_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x17U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16209_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16210_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17942_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01050_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x17U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x17U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x17U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x17U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16478_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17726_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    p3_dma_operator_actcache_pow2__DOT___01655_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16073_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16084_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16085_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16475_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16298_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16460_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15953_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15954_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    p3_dma_operator_actcache_pow2__DOT___18259_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    p3_dma_operator_actcache_pow2__DOT___18260_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16309_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16310_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01047_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x14U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x14U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x14U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x14U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18739_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18738_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16463_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00527_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_313 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b28__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b29__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05771_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b27__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b28__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b29__05d)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2182 = (1U 
                                                   & ((~ 
                                                       (((~ 
                                                          ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b14__05d) 
                                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b16__05d))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b17__05d) 
                                                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b18__05d)))) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b12__05d) 
                                                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b13__05d))) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b15__05d) 
                                                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b19__05d)))))) 
                                                      | ((~ 
                                                          (((~ 
                                                             ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b0__05d) 
                                                              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b10__05d))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b11__05d) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b9__05d)))) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b4__05d) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b6__05d))) 
                                                              & (~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b7__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b8__05d)))))) 
                                                         | (~ 
                                                            (((~ 
                                                               ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b1__05d) 
                                                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b2__05d))) 
                                                              & (~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b3__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b5__05d)))) 
                                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b20__05d)) 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b21__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b22__05d)))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01048_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x15U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x15U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x15U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x15U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15861_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15862_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15129_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15130_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15698_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15530_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18611_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18612_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16193_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16472_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16457_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16204_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16205_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16068_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16466_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18941_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01046_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x13U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x13U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x13U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x13U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16293_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14888_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17146_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01051_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x18U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x18U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x18U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x18U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16469_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16079_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16080_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01052_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x19U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x19U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x19U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x19U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15949_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15950_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16063_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17629_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15978_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16304_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16305_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01044_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x11U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x11U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x11U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x11U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16454_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16451_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15621_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15622_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16288_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15453_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15454_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17764_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16038_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16188_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16448_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16263_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01069_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xeU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14877_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18256_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18257_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01042_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xfU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xfU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xfU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xfU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17551_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15974_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15975_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16058_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16043_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16033_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16199_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16200_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16268_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16283_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16258_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01077_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x16U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15983_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16183_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01068_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xdU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17729_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01040_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xdU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xdU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xdU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xdU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18198_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16048_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16053_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18867_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16445_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16158_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16228_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01075_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x14U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01076_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x15U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17727_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17728_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16074_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16075_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16273_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18141_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1546 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b6__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16028_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15945_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15946_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16278_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15865_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15866_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01037_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xaU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xaU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xaU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xaU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01065_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xaU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15988_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16299_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16300_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16178_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16253_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01038_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xbU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xbU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xbU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xbU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16153_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1545 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b4__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16023_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16163_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18621_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b30__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b30__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16248_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14883_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14884_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16442_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16018_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01092_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 9U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18201_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14872_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16243_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    p3_dma_operator_actcache_pow2__DOT___00947_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b0__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01064_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 9U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 9U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 9U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 9U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18144_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18868_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16194_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16195_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16173_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16168_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18197_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01090_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 7U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16148_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16069_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16070_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01062_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 7U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 7U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 7U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 7U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17178_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15941_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15942_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15993_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18903_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18904_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18140_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17927_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16294_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16295_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16013_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16108_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01059_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 4U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 4U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 4U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 4U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01087_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 4U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17148_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17147_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01060_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 5U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 5U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 5U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 5U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17768_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16143_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17984_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b27__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b27__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b27__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b27__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16238_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18872_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16138_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15625_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01058_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 3U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 3U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 3U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 3U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16064_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16065_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15457_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15979_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15980_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15998_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15937_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15938_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16289_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16290_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17985_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b26__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17732_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01041_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xeU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xeU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xeU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xeU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01070_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xfU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17765_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17766_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16008_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16039_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16040_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16189_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16190_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16264_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16265_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16003_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15869_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15870_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18737_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18736_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14878_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14879_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16233_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15917_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15918_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16133_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16113_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17553_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17552_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14867_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16059_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16060_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16044_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16045_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16034_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16035_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17980_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b25__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b25__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b25__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b25__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16269_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16270_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15933_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15934_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18901_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18902_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16284_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16285_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16259_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16260_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15913_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15914_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15921_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15922_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18195_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18196_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17141_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15984_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15985_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16184_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16185_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01067_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xcU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17730_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17731_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17772_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18138_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18139_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16118_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15873_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15874_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16128_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16049_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16050_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01066_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xbU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16054_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16055_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16159_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16160_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16229_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16230_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17981_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b24__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17735_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15925_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15926_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15929_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15930_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18185_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18186_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16274_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16275_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16029_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16030_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16123_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16279_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16280_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18128_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18129_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15989_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15990_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15909_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15910_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18938_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b23__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18623_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b24__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b24__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18866_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18865_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16179_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16180_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16254_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16255_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16154_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16155_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15877_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15878_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    p3_dma_operator_actcache_pow2__DOT___01071_ = (1U 
                                                   & ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                       & vlSelfRef.dma_rsp_rdata_i[1U]) 
                                                      >> 0x10U));
    p3_dma_operator_actcache_pow2__DOT___01072_ = (1U 
                                                   & ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                       & vlSelfRef.dma_rsp_rdata_i[1U]) 
                                                      >> 0x11U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16024_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16025_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16164_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16165_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15905_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15906_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16249_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16250_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18622_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b30__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b30__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b30__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b30__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18628_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b29__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b29__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14862_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16019_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16020_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17988_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b29__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b29__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b29__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b29__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18701_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18700_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01063_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 8U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 8U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 8U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 8U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14873_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14874_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17856_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16244_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16245_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15901_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15902_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17989_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b28__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b28__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17556_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18856_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18855_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16174_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16175_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16169_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16170_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01089_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 6U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17621_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18193_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18194_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18626_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b27__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b27__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18627_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b28__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b28__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b28__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b28__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16149_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16150_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17617_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15994_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15995_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01088_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 5U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17775_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18136_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18137_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14857_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16014_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16015_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16109_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16110_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15881_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15882_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17738_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15897_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15898_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17769_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17770_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16144_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16145_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15062_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16239_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16240_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15630_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16139_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16140_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14852_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15626_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15627_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17893_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15462_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18909_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17900_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18694_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15458_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15459_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18864_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18863_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15999_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16000_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17733_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17734_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15885_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15886_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14847_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16805_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_ 
        = (1U & (vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16009_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16010_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18624_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b25__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b25__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18625_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b26__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b26__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18191_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18192_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17802_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18609_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18610_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14842_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15893_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15894_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17612_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16004_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16005_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14837_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16234_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16235_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18134_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18135_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15889_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15890_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16134_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16135_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16114_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16115_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14868_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14869_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15656_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17811_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15676_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14832_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15488_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17890_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17778_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15508_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17143_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17142_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18712_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18670_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18669_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18862_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18861_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17741_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18025_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18026_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17799_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15693_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17784_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16784_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16785_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17773_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17774_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17847_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18189_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18190_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16119_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16120_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17747_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17787_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15525_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15635_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17781_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17750_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17607_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17887_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17249_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16129_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16130_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18132_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18133_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17844_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17744_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15467_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17736_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17737_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17841_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15671_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16124_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16125_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14827_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_104 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b14__05d) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17884_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15503_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17897_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17898_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17838_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18735_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18734_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17881_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18860_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18859_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18187_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18188_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16820_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17624_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17878_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17753_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17796_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15661_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17860_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17901_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14863_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14864_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18130_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18131_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17814_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17790_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17580_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18607_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18608_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17602_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15666_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15687_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15493_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17857_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17858_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17875_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17820_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15498_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17817_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15519_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17558_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17557_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15640_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17756_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17835_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17561_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14817_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17793_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15472_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17823_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14822_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17776_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17777_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18858_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18857_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14858_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14859_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17587_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17136_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17597_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17739_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17740_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17872_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17245_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15631_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15632_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17592_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15690_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17809_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14853_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14854_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17894_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17895_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15682_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15683_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15463_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15464_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17806_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17807_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17863_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15522_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17571_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17566_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17832_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15514_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15515_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14848_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14849_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17826_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17854_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17803_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17804_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14843_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14844_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17613_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14838_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14839_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18717_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18606_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18605_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17869_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17242_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15657_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15658_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17812_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17813_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17829_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15677_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15678_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14833_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14834_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17076_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17851_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17852_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15489_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15490_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17891_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17892_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17866_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17779_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17780_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15509_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15510_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16788_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17762_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17742_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17743_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17800_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17801_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15694_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15695_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17785_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17786_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17848_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17849_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17748_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17749_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17239_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17788_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17789_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15526_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15527_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15636_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15637_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17782_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17783_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17751_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17752_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17609_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17608_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17888_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17889_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17845_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17846_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17745_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17746_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16781_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15468_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15469_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17842_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17843_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18716_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15672_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15673_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14828_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14829_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02417_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17885_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17886_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18718_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15504_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15505_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17839_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17840_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15650_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17882_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17883_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18614_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17626_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17625_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18686_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18685_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17879_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17880_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17760_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17754_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17755_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15482_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17797_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17798_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15662_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15663_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17861_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17862_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17815_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17816_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17791_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17792_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17604_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17603_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15667_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15668_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15494_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15495_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17876_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17877_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17821_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17822_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18714_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15499_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15500_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17818_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17819_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15641_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15642_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17236_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17757_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17758_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_w__05b0__05d 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17836_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17837_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17563_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17562_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14818_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14819_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15646_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17794_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17795_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15473_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15474_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17008_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17824_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17825_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15478_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14823_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14824_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17589_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17588_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17138_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17137_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17599_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17598_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17576_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17584_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17873_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17874_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18733_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18732_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17005_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17594_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17593_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16771_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16772_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17864_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17865_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18673_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18672_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17573_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17572_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17568_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17567_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17833_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17834_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18616_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18615_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17131_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17827_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17828_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17071_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17870_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17871_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17830_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17831_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17233_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17078_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17077_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17222_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17867_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17868_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16975_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17226_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17002_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16790_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16789_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05070_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17230_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17218_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17855_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17214_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17618_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05052_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16778_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18759_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b7__05d));
    __VdfgRegularize_hd87f99a1_1_234 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d));
    __VdfgRegularize_hd87f99a1_1_235 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17066_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17126_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18762_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18578_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18577_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15653_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18761_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17133_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17132_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15485_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18681_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18680_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18764_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18731_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18730_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17073_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17072_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18763_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17810_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16977_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16976_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16970_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05064_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18677_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18676_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16850_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16794_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16793_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b0__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_67 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17061_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16767_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17121_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16802_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16801_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05060_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b8__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_167 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_168 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16905_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16965_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17581_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16798_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16797_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17763_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17068_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17067_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17128_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17127_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17056_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18729_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18728_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16960_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02esilu_q11_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16900_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17116_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_operand_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16775_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17051_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16972_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16971_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18912_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18911_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16852_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16851_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16895_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17046_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18689_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18752_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18753_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17111_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17063_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17062_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17123_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17122_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16855_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16955_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16890_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18727_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18726_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16870_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17106_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16755_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16875_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16907_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16906_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16967_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16966_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16865_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12337_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17041_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18755_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17058_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17057_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16860_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16763_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18756_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17101_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16885_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16962_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16961_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16902_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16901_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17118_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17117_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17053_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17052_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18725_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18724_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16880_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16897_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16896_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16950_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17048_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17047_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17036_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17096_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17113_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17112_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18723_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18722_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16857_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16856_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16957_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16956_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16892_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16891_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16760_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06167_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b2__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16872_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16871_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17108_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17107_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16757_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16756_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16877_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16876_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16867_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16866_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16750_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17267_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16945_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17043_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17042_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16862_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16861_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18750_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17031_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17103_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17102_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17091_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16745_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16887_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16886_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17262_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16940_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18746_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18747_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17026_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18749_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16882_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16881_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18683_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18682_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16952_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16951_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17016_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18697_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18696_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16935_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17038_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17037_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17098_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17097_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17086_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17021_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17257_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16915_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16910_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17011_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16930_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17081_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16752_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16751_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17268_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17269_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16947_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16946_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16920_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17033_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17032_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17093_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17092_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16747_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16746_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18719_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18720_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18703_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18702_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16925_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17252_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17263_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17264_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16942_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16941_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17028_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17027_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17018_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17017_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16937_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16936_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17088_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17087_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02590_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17023_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17022_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17258_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17259_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16917_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16916_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16912_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16911_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17013_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17012_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16932_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16931_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17083_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17082_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16922_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16921_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16927_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16926_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17253_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17254_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12802_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02enegative_q)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12527_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29366___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02enegative_q) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12527_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11637_ 
        = (1U & (((IData)(__VdfgRegularize_hd87f99a1_1_1012) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b31__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b31__05d)) 
                    & (~ (IData)(__VdfgRegularize_hd87f99a1_1_1012)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11657_ 
        = (1U & ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___11655_) 
                     | (IData)(p3_dma_operator_actcache_pow2__DOT___11656_))) 
                 | ((IData)(p3_dma_operator_actcache_pow2__DOT___11655_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___11656_))));
    p3_dma_operator_actcache_pow2__DOT___11664_ = (1U 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11662_) 
                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11663_))) 
                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11662_) 
                                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11663_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11654_ 
        = (((~ (IData)(__VdfgRegularize_hd87f99a1_1_1013)) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_1014)) 
           | ((~ (IData)(__VdfgRegularize_hd87f99a1_1_1014)) 
              & (IData)(__VdfgRegularize_hd87f99a1_1_1013)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11661_ 
        = (((~ (IData)(__VdfgRegularize_hd87f99a1_1_1015)) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_1016)) 
           | ((~ (IData)(__VdfgRegularize_hd87f99a1_1_1016)) 
              & (IData)(__VdfgRegularize_hd87f99a1_1_1015)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13576_ 
        = (1U & ((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_valid_q) 
                          & (IData)(p3_dma_operator_actcache_pow2__DOT___13554_))) 
                      | (~ (((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b9__05d)) 
                                   & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                      >> 9U)) | ((~ 
                                                  (vlSelfRef.dma_rsp_rdata_i[2U] 
                                                   >> 9U)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b9__05d))) 
                                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b15__05d)) 
                                     & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                        >> 0xfU)) | 
                                    ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                         >> 0xfU)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b15__05d))))) 
                             & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b6__05d)) 
                                     & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                        >> 6U)) | (
                                                   (~ 
                                                    (vlSelfRef.dma_rsp_rdata_i[2U] 
                                                     >> 6U)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b6__05d))) 
                                   | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b18__05d)) 
                                       & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                          >> 0x12U)) 
                                      | ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                             >> 0x12U)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b18__05d)))))) 
                            & ((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 0xbU) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b11__05d))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                   >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b11__05d)))))) 
                     | ((~ ((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                 >> 1U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b1__05d))) 
                            | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b1__05d)))) 
                        | (~ (((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 2U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b2__05d))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                   >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b2__05d))) 
                              & ((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                      >> 0x10U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b16__05d))) 
                                 | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                     >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b16__05d)))))))) 
                 & (~ (((~ (((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                  >> 0x11U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b17__05d))) 
                             | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                 >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b17__05d))) 
                            & ((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 0xdU) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b13__05d))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                   >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b13__05d))))) 
                        | (~ (((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 7U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b7__05d))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                   >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b7__05d))) 
                              & ((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                      >> 0x1fU) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b31__05d))) 
                                 | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                     >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b31__05d)))))) 
                       | ((~ (((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                    >> 0x17U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b23__05d))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                   >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b23__05d))) 
                              & ((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                      >> 0x14U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b20__05d))) 
                                 | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                     >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b20__05d))))) 
                          | (~ (((~ ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                      >> 0x1cU) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b28__05d))) 
                                 | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                     >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b28__05d))) 
                                & ((~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b0__05d))) 
                                   | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q__05b0__05d))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05679_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b20__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b21__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05678_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05748_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b20__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b21__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05747_)))));
    __VdfgRegularize_hd87f99a1_1_1574 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05673_) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05674_));
    p3_dma_operator_actcache_pow2__DOT___05676_ = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05673_)) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05674_) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b12__05d) 
                                                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b14__05d))) 
                                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b13__05d)) 
                                                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b15__05d))))))));
    __VdfgRegularize_hd87f99a1_1_1376 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05742_) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05743_));
    p3_dma_operator_actcache_pow2__DOT___05745_ = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05742_)) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05743_) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b12__05d) 
                                                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b14__05d))) 
                                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b13__05d)) 
                                                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b15__05d))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11208_ 
        = (1U & ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b6__05d) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11197_))) 
                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b6__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11197_)))) 
                 | (~ ((((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d) 
                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b13__05d))) 
                         & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b14__05d) 
                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b15__05d)))) 
                        & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d) 
                                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b7__05d))) 
                            & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b8__05d) 
                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b9__05d)))) 
                           & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d))) 
                               & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b12__05d)))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d))) 
                                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b10__05d) 
                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b11__05d))))))) 
                       & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_993) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d)) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d)) 
                             & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_993))))))));
    p3_dma_operator_actcache_pow2__DOT___08014_ = (1U 
                                                   & ((~ 
                                                       ((IData)(p3_dma_operator_actcache_pow2__DOT___08002_) 
                                                        | (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___07990_)) 
                                                            & (vlSelfRef.descriptor_i[0xeU] 
                                                               >> 6U)) 
                                                           | ((~ 
                                                               (vlSelfRef.descriptor_i[0xeU] 
                                                                >> 6U)) 
                                                              & (IData)(p3_dma_operator_actcache_pow2__DOT___07990_))))) 
                                                      & (~ 
                                                         (((~ 
                                                            (((~ 
                                                               ((vlSelfRef.descriptor_i[3U] 
                                                                 >> 0xfU) 
                                                                | (vlSelfRef.descriptor_i[0xeU] 
                                                                   >> 0xaU))) 
                                                              & (~ (IData)(
                                                                           (0U 
                                                                            != 
                                                                            (0x1800U 
                                                                             & vlSelfRef.descriptor_i[0xeU]))))) 
                                                             & ((~ (IData)(
                                                                           (0U 
                                                                            != 
                                                                            (0xc000U 
                                                                             & vlSelfRef.descriptor_i[0xeU])))) 
                                                                & (~ 
                                                                   ((vlSelfRef.descriptor_i[0xeU] 
                                                                     >> 7U) 
                                                                    | (vlSelfRef.descriptor_i[2U] 
                                                                       >> 0x10U)))))) 
                                                           | (~ 
                                                              (((~ (IData)(
                                                                           (0U 
                                                                            != 
                                                                            (0x1020000U 
                                                                             & vlSelfRef.descriptor_i[2U])))) 
                                                                & (~ (IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x6000000U 
                                                                               & vlSelfRef.descriptor_i[2U]))))) 
                                                               & ((~ 
                                                                   ((vlSelfRef.descriptor_i[0xeU] 
                                                                     >> 0xdU) 
                                                                    | (vlSelfRef.descriptor_i[2U] 
                                                                       >> 0x1bU))) 
                                                                  & (~ (IData)(
                                                                               (0U 
                                                                                != 
                                                                                (0x30000000U 
                                                                                & vlSelfRef.descriptor_i[2U])))))))) 
                                                          | ((~ 
                                                              ((~ (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x840000U 
                                                                            & vlSelfRef.descriptor_i[2U])))) 
                                                               & ((~ (IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x180000U 
                                                                               & vlSelfRef.descriptor_i[2U])))) 
                                                                  & (~ (IData)(
                                                                               (0U 
                                                                                != 
                                                                                (0x600000U 
                                                                                & vlSelfRef.descriptor_i[2U]))))))) 
                                                             | (((~ (IData)(
                                                                            (0U 
                                                                             != 
                                                                             (0x300000U 
                                                                              & vlSelfRef.descriptor_i[0xeU])))) 
                                                                 & (~ (IData)(
                                                                              (0U 
                                                                               != 
                                                                               (0xc00000U 
                                                                                & vlSelfRef.descriptor_i[0xeU]))))) 
                                                                & ((~ (IData)(
                                                                              (0U 
                                                                               != 
                                                                               (0x30000U 
                                                                                & vlSelfRef.descriptor_i[0xeU])))) 
                                                                   & (~ (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0xc0000U 
                                                                                & vlSelfRef.descriptor_i[0xeU])))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02664_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02662_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02246_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02244_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1164 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
                                                      | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12467_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02665_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05671_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02662_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02247_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05740_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02244_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14018_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14020_) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b22__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b23__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01670_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01669_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01671_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01669_)));
    p3_dma_operator_actcache_pow2__DOT___07988_ = (1U 
                                                   & ((~ 
                                                       (((~ (IData)(
                                                                    (0U 
                                                                     != 
                                                                     (0xcU 
                                                                      & vlSelfRef.descriptor_i[2U])))) 
                                                         & (~ (IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x210U 
                                                                        & vlSelfRef.descriptor_i[2U]))))) 
                                                        & (((~ (IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x60U 
                                                                         & vlSelfRef.descriptor_i[2U])))) 
                                                            & (~ (IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0x180U 
                                                                           & vlSelfRef.descriptor_i[2U]))))) 
                                                           & (((~ 
                                                                (vlSelfRef.descriptor_i[2U] 
                                                                 | (vlSelfRef.descriptor_i[2U] 
                                                                    >> 0xaU))) 
                                                               & (~ (IData)(
                                                                            (0U 
                                                                             != 
                                                                             (0x802U 
                                                                              & vlSelfRef.descriptor_i[2U]))))) 
                                                              & ((~ (IData)(
                                                                            (0U 
                                                                             != 
                                                                             (0x3000U 
                                                                              & vlSelfRef.descriptor_i[2U])))) 
                                                                 & (~ (IData)(
                                                                              (0U 
                                                                               != 
                                                                               (0xc000U 
                                                                                & vlSelfRef.descriptor_i[2U]))))))))) 
                                                      & (~ 
                                                         (((~ 
                                                            (((~ (IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0xc00000U 
                                                                           & vlSelfRef.descriptor_i[3U])))) 
                                                              & (~ 
                                                                 (vlSelfRef.descriptor_i[0U] 
                                                                  | (vlSelfRef.descriptor_i[0U] 
                                                                     >> 1U)))) 
                                                             & ((~ (IData)(
                                                                           (0U 
                                                                            != 
                                                                            (0xc0000000U 
                                                                             & vlSelfRef.descriptor_i[2U])))) 
                                                                & (~ (IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x80080000U 
                                                                               & vlSelfRef.descriptor_i[3U]))))))) 
                                                           | (~ 
                                                              (((~ 
                                                                 ((vlSelfRef.descriptor_i[3U] 
                                                                   >> 0xeU) 
                                                                  | (vlSelfRef.descriptor_i[0xeU] 
                                                                     >> 8U))) 
                                                                & (~ 
                                                                   ((vlSelfRef.descriptor_i[0xeU] 
                                                                     >> 9U) 
                                                                    | (vlSelfRef.descriptor_i[3U] 
                                                                       >> 0x1eU)))) 
                                                               & ((~ (IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x3000U 
                                                                               & vlSelfRef.descriptor_i[3U])))) 
                                                                  & (~ (IData)(
                                                                               (0U 
                                                                                != 
                                                                                (0xcU 
                                                                                & vlSelfRef.descriptor_i[0U])))))))) 
                                                          | ((~ 
                                                              ((IData)(p3_dma_operator_actcache_pow2__DOT___07970_) 
                                                               & ((~ (IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x300000U 
                                                                               & vlSelfRef.descriptor_i[3U])))) 
                                                                  & (~ (IData)(
                                                                               (0U 
                                                                                != 
                                                                                (0x20010000U 
                                                                                & vlSelfRef.descriptor_i[3U]))))))) 
                                                             | (~ 
                                                                (((~ (IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x60000U 
                                                                               & vlSelfRef.descriptor_i[3U])))) 
                                                                  & (~ (IData)(
                                                                               (0U 
                                                                                != 
                                                                                (0x14000000U 
                                                                                & vlSelfRef.descriptor_i[3U]))))) 
                                                                 & ((~ 
                                                                     (vlSelfRef.descriptor_i[3U] 
                                                                      >> 0x1bU)) 
                                                                    & (~ (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x3000000U 
                                                                                & vlSelfRef.descriptor_i[3U]))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02elow_plus__05b1__05d 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___14812_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b1__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b1__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___14812_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02552_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b1__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___14812_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08024_ 
        = (1U & ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_valid_q)) 
                      | (~ (((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b22__05d)) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d)) 
                                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b22__05d))) 
                                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b5__05d)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b5__05d))))) 
                             & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b13__05d)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b13__05d))) 
                                   | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b3__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b3__05d)))))) 
                            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b19__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b19__05d)))))) 
                     | (IData)(p3_dma_operator_actcache_pow2__DOT___07927_))) 
                 & (((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b24__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b24__05d))) 
                         | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b7__05d)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d)) 
                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d)) 
                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b7__05d))))) 
                     & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b10__05d)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d)) 
                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d)) 
                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b10__05d))) 
                           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b23__05d)) 
                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d)) 
                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d)) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b23__05d)))))) 
                    & ((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b8__05d)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d)) 
                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d)) 
                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b8__05d))) 
                           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b15__05d)) 
                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d)) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b15__05d))))) 
                       & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b18__05d)) 
                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b18__05d))) 
                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b9__05d)) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q__05b9__05d)))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07041_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13714_) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b19__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b20__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5742 
        = (1U & ((~ (((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d) 
                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b27__05d))) 
                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b27__05d))) 
                          & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b14__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b14__05d))))) 
                      | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b7__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b7__05d))) 
                            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b20__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b20__05d)))))) 
                     | ((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b4__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b4__05d))) 
                            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b10__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b10__05d))))) 
                        | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b13__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b13__05d))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b19__05d))) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b19__05d)))))))) 
                 & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q)) 
                        | (~ (((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b18__05d)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b18__05d))) 
                                   | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b16__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d)) 
                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b16__05d))))) 
                               & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b21__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d)) 
                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b21__05d))) 
                                     | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b5__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d)) 
                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b5__05d)))))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b23__05d))) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q__05b23__05d)))))) 
                       | (IData)(p3_dma_operator_actcache_pow2__DOT___06451_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00985_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00977_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00986_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b6__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b7__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00977_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28795___DOT____VdfgRegularize_h006ca805_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                      | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2222)) 
                     & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b25__05d)))) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b4__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00693_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00708_) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11479_)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b3__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b11__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14112_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32528___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b13__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14125_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32541___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b15__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14136_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32553___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b17__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14146_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32565___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b19__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14156_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32592___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b23__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14178_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32604___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b25__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14188_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32614___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b27__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14196_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32626___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b29__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14206_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32649___DOT____VdfgRegularize_hbc897d8f_0_2 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32649___DOT____VdfgRegularize_hbc897d8f_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32664___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b7__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14236_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32673___DOT____VdfgRegularize_hbc897d8f_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b9__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14243_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11489_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00701_)) 
                  | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b10__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b11__05d)))) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00701_) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00700_) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00729_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01706_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01696_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b5__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01696_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12285_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                  | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d) 
                         | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b19__05d))) 
                        & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b17__05d) 
                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b18__05d)))))) 
                 & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b20__05d) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))) 
                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1125)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1009 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00728_) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00727_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04983_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04982_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13754_ 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1485)) 
                 | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1486)) 
                    | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1487)) 
                       | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b36__05d) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b37__05d)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06039_ 
        = ((((vlSelfRef.dma_rsp_rdata_i[0U] & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 0x10U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 8U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x18U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | ((((vlSelfRef.dma_rsp_rdata_i[2U] & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x10U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 8U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x18U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | ((((vlSelfRef.dma_rsp_rdata_i[1U] & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 0x10U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 8U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x18U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 0x10U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 8U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x18U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06055_ 
        = (((((vlSelfRef.dma_rsp_rdata_i[0U] >> 1U) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 9U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x11U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x19U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | (((((vlSelfRef.dma_rsp_rdata_i[2U] >> 1U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 9U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 0x11U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x19U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | (((((vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 1U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 9U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0x11U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x19U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | ((((vlSelfRef.dma_rsp_rdata_i[3U] 
                       >> 1U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 9U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 0x11U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x19U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06068_ 
        = (((((vlSelfRef.dma_rsp_rdata_i[0U] >> 2U) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 0x12U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xaU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1aU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | (((((vlSelfRef.dma_rsp_rdata_i[2U] >> 2U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x12U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 0xaU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x1aU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | (((((vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 2U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 0x12U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0xaU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x1aU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | ((((vlSelfRef.dma_rsp_rdata_i[3U] 
                       >> 2U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 0x12U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 0xaU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x1aU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06082_ 
        = (((((vlSelfRef.dma_rsp_rdata_i[0U] >> 3U) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 0x13U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xbU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1bU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | (((((vlSelfRef.dma_rsp_rdata_i[2U] >> 3U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x13U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 0xbU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x1bU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | (((((vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 3U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 0x13U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0xbU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x1bU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | ((((vlSelfRef.dma_rsp_rdata_i[3U] 
                       >> 3U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 0x13U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 0xbU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x1bU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06090_ 
        = (((((vlSelfRef.dma_rsp_rdata_i[0U] >> 4U) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 0x14U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xcU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1cU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | (((((vlSelfRef.dma_rsp_rdata_i[2U] >> 4U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x14U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 0xcU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x1cU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | (((((vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 4U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 0x14U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0xcU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x1cU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | ((((vlSelfRef.dma_rsp_rdata_i[3U] 
                       >> 4U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 0x14U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 0xcU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x1cU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06106_ 
        = (((((vlSelfRef.dma_rsp_rdata_i[0U] >> 5U) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 0x15U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xdU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1dU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | (((((vlSelfRef.dma_rsp_rdata_i[2U] >> 5U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x15U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 0xdU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x1dU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | (((((vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 5U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 0x15U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0xdU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x1dU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | ((((vlSelfRef.dma_rsp_rdata_i[3U] 
                       >> 5U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 0x15U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 0xdU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x1dU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06120_ 
        = (((((vlSelfRef.dma_rsp_rdata_i[0U] >> 6U) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 0x16U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xeU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1eU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | (((((vlSelfRef.dma_rsp_rdata_i[2U] >> 6U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x16U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 0xeU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x1eU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | (((((vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 6U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 0x16U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0xeU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x1eU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | ((((vlSelfRef.dma_rsp_rdata_i[3U] 
                       >> 6U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 0x16U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 0xeU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x1eU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06134_ 
        = (((((vlSelfRef.dma_rsp_rdata_i[0U] >> 7U) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
             | (((vlSelfRef.dma_rsp_rdata_i[0U] >> 0x17U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xfU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1fU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
           | (((((vlSelfRef.dma_rsp_rdata_i[2U] >> 7U) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x17U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[2U] 
                        >> 0xfU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                      | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 0x1fU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
              | (((((vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 7U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                   | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                        >> 0x17U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                      | (((vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0xfU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                         | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                             >> 0x1fU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                 | ((((vlSelfRef.dma_rsp_rdata_i[3U] 
                       >> 7U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_349)) 
                     | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                          >> 0x17U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                        | (((vlSelfRef.dma_rsp_rdata_i[3U] 
                             >> 0xfU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                               >> 0x1fU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1207 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12669_)) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b25__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13910_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01546_)) 
                  | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b54__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b54__05d)))) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b55__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b55__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18252_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18251_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14040_ 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1558)) 
                 | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1559)) 
                    | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1560)) 
                       | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b36__05d) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b37__05d)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13901_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01544_)) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01635_))) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01636_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05453_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05411_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d))) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05450_) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d))) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05451_) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05452_) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                       & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18028_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18896_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18897_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06002_ 
        = (1U & ((~ (((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b26__05d) 
                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d))) 
                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b26__05d) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d))) 
                          & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b1__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b1__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d))))) 
                      | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b12__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b12__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d))) 
                            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b22__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b22__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d)))))) 
                     | ((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b19__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b19__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d))) 
                            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b21__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b21__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d))))) 
                        | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b13__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b13__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b27__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d))) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b27__05d) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d)))))))) 
                 & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q)) 
                        | (~ (((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b17__05d)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b17__05d))) 
                                   | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b7__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d)) 
                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b7__05d))))) 
                               & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b9__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b9__05d))) 
                                     | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b0__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d)) 
                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b0__05d)))))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b23__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d))) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q__05b23__05d) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d)))))) 
                       | (IData)(p3_dma_operator_actcache_pow2__DOT___06001_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07056_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01769_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01771_) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01770_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2132 = (1U 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01771_) 
                                                        & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b9__05d) 
                                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b9__05d)))) 
                                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01771_)) 
                                                         | (~ 
                                                            ((IData)(p3_dma_operator_actcache_pow2__DOT___01770_) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01798_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13745_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13742_) 
                 | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b18__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b19__05d))) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13744_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08057_ 
        = (1U & ((~ (IData)(((0U == (0x6600000U & vlSelfRef.dma_rsp_rdata_i[2U])) 
                             & ((~ (IData)((0U != (0x1800000U 
                                                   & vlSelfRef.dma_rsp_rdata_i[2U])))) 
                                & (~ (IData)((0U != 
                                              (0x180000U 
                                               & vlSelfRef.dma_rsp_rdata_i[2U])))))))) 
                 | (~ (((~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                             >> 0x11U) | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                          >> 0x1fU))) 
                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_426)) 
                       & ((~ (IData)((0U != (0x10040000U 
                                             & vlSelfRef.dma_rsp_rdata_i[2U])))) 
                          & (IData)((0U == (0x60000000U 
                                            & vlSelfRef.dma_rsp_rdata_i[2U]))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13723_ 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1472)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b16__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b17__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14804_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_product_w__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14805_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_product_w__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13903_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01541_)) 
                  | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01539_) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01630_)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01631_)))) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b50__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b50__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05560_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d) 
            | (IData)(p3_dma_operator_actcache_pow2__DOT___05558_)) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d) 
              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b0__05d)) 
                 | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05578_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                     | (IData)(p3_dma_operator_actcache_pow2__DOT___05558_))) 
                 | ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b4__05d) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b3__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)))) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_405 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01759_) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01788_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07062_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01787_)) 
                 & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b11__05d)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b11__05d)) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b11__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b11__05d))) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01788_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11481_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00710_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00724_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00711_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06405_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d) 
           | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_479));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14031_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14028_) 
                 | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b18__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b19__05d))) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14030_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09369_ 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2059)) 
           & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_658)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09367_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01953_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b2__05d)) 
            & (IData)(p3_dma_operator_actcache_pow2__DOT___01890_)) 
           | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01890_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b2__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01901_ 
        = ((IData)(p3_dma_operator_actcache_pow2__DOT___01890_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01912_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b2__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b3__05d) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01890_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12636_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04995_))) 
                 | ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b3__05d) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b2__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)))) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_70 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d) 
                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04995_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12634_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                     | (IData)(p3_dma_operator_actcache_pow2__DOT___12632_))) 
                 | ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b11__05d) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b10__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)))) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14803_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_pipe_product_w__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07717_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01207_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01207_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12652_ 
        = (1U & ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___12632_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d))) 
                 | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___12639_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12640_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d) 
            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b5__05d) 
                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))) 
               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b4__05d)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)))) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___12639_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13879_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01535_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01537_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01536_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06210_ 
        = (1U & ((~ (((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d) 
                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b22__05d))) 
                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b22__05d))) 
                          & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b10__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b10__05d))))) 
                      | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b4__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b4__05d))) 
                            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b25__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b25__05d)))))) 
                     | ((~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b11__05d))) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b11__05d))) 
                            & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b16__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b16__05d))))) 
                        | (~ (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b8__05d))) 
                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b8__05d))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b14__05d))) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b14__05d)))))))) 
                 & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q)) 
                        | (~ (((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b20__05d)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b20__05d))) 
                                   | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b12__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d)) 
                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b12__05d))))) 
                               & (~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b21__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d)) 
                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b21__05d))) 
                                     | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b19__05d)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d)) 
                                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d)) 
                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b19__05d)))))) 
                              & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b13__05d))) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q__05b13__05d)))))) 
                       | (IData)(p3_dma_operator_actcache_pow2__DOT___06209_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33988___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00844_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00780_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b2__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00780_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00791_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b2__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00780_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00802_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b2__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b3__05d) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00780_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33885___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14801_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05377_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05360_))) 
                 | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b6__05d)) 
                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b5__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)))) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28947___DOT____VdfgRegularize_h8d574aaa_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_108)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05414_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
                | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d) 
                   | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05360_)))) 
               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05325_) 
                  | (IData)(p3_dma_operator_actcache_pow2__DOT___05405_)))) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
               | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d) 
                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b7__05d)) 
                      | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)))) 
                  & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d) 
                     | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b8__05d) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d))) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b0__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)))))) 
              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05411_) 
                    | (IData)(p3_dma_operator_actcache_pow2__DOT___05405_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05363_ 
        = (1U & ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05360_))) 
                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05326_)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                       & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05325_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05327_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05325_)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05326_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1525 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01530_) 
                                                   & (IData)(p3_dma_operator_actcache_pow2__DOT___01532_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17365_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18743_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18744_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18745_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18744_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18743_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18743_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18744_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13893_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01533_)) 
                  | (~ (((IData)(p3_dma_operator_actcache_pow2__DOT___01532_) 
                         & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01531_) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01622_)) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01623_))) 
                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b42__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b42__05d))))) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b43__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b43__05d)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1524 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01531_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01533_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07188_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07174_) 
                 | (((~ (IData)((((0U == (0x640000U 
                                          & vlSelfRef.dma_rsp_rdata_i[0U])) 
                                  & (~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                        >> 0x1aU))) 
                                 & ((~ (IData)((0U 
                                                != 
                                                (0x180000U 
                                                 & vlSelfRef.dma_rsp_rdata_i[0U])))) 
                                    & (~ (IData)((0U 
                                                  != 
                                                  (0x30000U 
                                                   & vlSelfRef.dma_rsp_rdata_i[0U])))))))) 
                     | (~ (IData)((((0U == (0x46000000U 
                                            & vlSelfRef.dma_rsp_rdata_i[0U])) 
                                    & (~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                          >> 0x10U))) 
                                   & ((~ (IData)((0U 
                                                  != 
                                                  (0x28000000U 
                                                   & vlSelfRef.dma_rsp_rdata_i[0U])))) 
                                      & (~ (IData)(
                                                   (0U 
                                                    != 
                                                    (0x1800000U 
                                                     & vlSelfRef.dma_rsp_rdata_i[0U]))))))))) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07187_)) 
                       | (~ (IData)(((0U == (0xd800U 
                                             & vlSelfRef.dma_rsp_rdata_i[2U])) 
                                     & ((~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                             >> 0x1cU) 
                                            | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                               >> 0xdU))) 
                                        & (~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                               >> 0x1fU) 
                                              | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                                 >> 0xaU)))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07344_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07174_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07187_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_422 = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00267_) 
                                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00262_))) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00264_) 
                                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00266_)))) 
                                                     | ((~ 
                                                         ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b0__05d)) 
                                                            & (~ 
                                                               vlSelfRef.dma_rsp_rdata_i[2U])) 
                                                           | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b0__05d))) 
                                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00261_))) 
                                                        | (~ 
                                                           ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00263_) 
                                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00265_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13881_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01526_) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01528_))) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01525_) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01527_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_665 = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_663) 
                                                  & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b6__05d) 
                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b7__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02463_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___02456_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b2__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___02456_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02457_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b2__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___02456_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09376_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b2__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b3__05d)) 
                    | (~ (IData)(p3_dma_operator_actcache_pow2__DOT___02456_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14798_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01093_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14797_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01093_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01515_)) 
                   | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b26__05d) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b26__05d)))) 
                  & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b27__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b27__05d)))) 
                 & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01515_) 
                        & (IData)(p3_dma_operator_actcache_pow2__DOT___01514_))) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01513_)) 
                        | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01604_))) 
                       & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01605_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13869_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01513_) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01515_))) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01512_) 
                       & (IData)(p3_dma_operator_actcache_pow2__DOT___01514_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1513 = ((IData)(p3_dma_operator_actcache_pow2__DOT___01646_) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01643_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32012___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01555_) 
           & ((IData)(p3_dma_operator_actcache_pow2__DOT___01646_) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01551_) 
                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01643_)) 
                 & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b6__05d)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b6__05d)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b6__05d)) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b6__05d))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_489 = ((IData)(vlSelfRef.dma_rsp_error_i) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07351_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_449 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_540 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08365_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ebf16_issue_w 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11164_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1521 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01511_) 
                                                   & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b22__05d)) 
                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b22__05d)) 
                                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b22__05d)) 
                                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b22__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33925___DOT____VdfgRegularize_h2992638f_0_0 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18334_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00141_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00077_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b1__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b1__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00077_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_3 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01520_)) 
                 & (~ (IData)(p3_dma_operator_actcache_pow2__DOT___01612_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01992_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01979_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b2__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01979_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01980_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b2__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___01979_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01981_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b2__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b3__05d) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01979_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_4 
        = (1U & ((~ (((IData)(p3_dma_operator_actcache_pow2__DOT___01519_) 
                      & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01517_) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01608_)) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01609_))) 
                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b30__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b30__05d)))) 
                 & (~ (IData)(p3_dma_operator_actcache_pow2__DOT___01612_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13845_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01517_) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01520_))) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01516_) 
                       & (IData)(p3_dma_operator_actcache_pow2__DOT___01519_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13856_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01505_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01507_) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01504_) 
                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01506_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07350_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07286_)) 
                    | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)) 
                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_450 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07286_)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13835_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01501_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01500_)) 
                    | (~ (IData)(p3_dma_operator_actcache_pow2__DOT___01502_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13834_ 
        = (1U & (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01502_)) 
                  | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01501_) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01592_)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01593_)))) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b14__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b14__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33704___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16329_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16330_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33632___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15969_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15970_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33659___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16104_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16105_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33683___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16224_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16225_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13837_ 
        = ((~ (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01498_)) 
                | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01649_))) 
               & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b10__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b10__05d))))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01499_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13838_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01557_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01499_) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01498_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237 = ((IData)(vlSelfRef.rst_ni) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_201 = ((IData)(p3_dma_operator_actcache_pow2__DOT___05504_) 
                                                  & (((~ 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b26__05d) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b27__05d))) 
                                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b28__05d)) 
                                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b29__05d))))) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b23__05d) 
                                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b30__05d))) 
                                                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b24__05d)) 
                                                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b25__05d)))))) 
                                                     & ((((~ 
                                                           ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b26__05d) 
                                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b27__05d))) 
                                                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b28__05d)) 
                                                             | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b29__05d)))) 
                                                         | ((~ 
                                                             ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b23__05d) 
                                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b30__05d))) 
                                                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b24__05d)) 
                                                               | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b25__05d))))) 
                                                        & ((~ 
                                                            ((~ 
                                                              (((~ 
                                                                 ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b11__05d) 
                                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b31__05d))) 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b7__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b9__05d)))) 
                                                               & ((~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b3__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b4__05d))) 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b5__05d) 
                                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b6__05d)))))) 
                                                             | (~ 
                                                                (((~ 
                                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b13__05d) 
                                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b14__05d))) 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b15__05d) 
                                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b16__05d)))) 
                                                                 & ((~ 
                                                                     ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b0__05d) 
                                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b10__05d))) 
                                                                    & (~ 
                                                                       ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b12__05d) 
                                                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b8__05d)))))))) 
                                                           & (((~ 
                                                                ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b18__05d) 
                                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b20__05d))) 
                                                               & (~ 
                                                                  ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b21__05d) 
                                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b22__05d)))) 
                                                              & ((~ 
                                                                  ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b17__05d) 
                                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b19__05d))) 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b1__05d) 
                                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b2__05d)))))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_207 = ((IData)(p3_dma_operator_actcache_pow2__DOT___05504_) 
                                                  & (((~ 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b26__05d) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b27__05d))) 
                                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b28__05d)) 
                                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b29__05d))))) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b23__05d) 
                                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b30__05d))) 
                                                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b24__05d)) 
                                                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b25__05d)))))) 
                                                     & ((~ 
                                                         ((~ 
                                                           (((~ 
                                                              ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b26__05d) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b27__05d))) 
                                                             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b28__05d)) 
                                                                | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b29__05d)))) 
                                                            | ((~ 
                                                                ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b23__05d) 
                                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b30__05d))) 
                                                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b24__05d)) 
                                                                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b25__05d)))))) 
                                                          | (~ 
                                                             (((~ 
                                                                ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b18__05d) 
                                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b20__05d))) 
                                                               & (~ 
                                                                  ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b21__05d) 
                                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b22__05d)))) 
                                                              & ((~ 
                                                                  ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b17__05d) 
                                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b19__05d))) 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b1__05d) 
                                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b2__05d)))))))) 
                                                        & (~ 
                                                           ((~ 
                                                             (((~ 
                                                                ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b11__05d) 
                                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b31__05d))) 
                                                               & (~ 
                                                                  ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b7__05d) 
                                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b9__05d)))) 
                                                              & ((~ 
                                                                  ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b3__05d) 
                                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b4__05d))) 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b5__05d) 
                                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b6__05d)))))) 
                                                            | (~ 
                                                               (((~ 
                                                                  ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b13__05d) 
                                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b14__05d))) 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b15__05d) 
                                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b16__05d)))) 
                                                                & ((~ 
                                                                    ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b0__05d) 
                                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b10__05d))) 
                                                                   & (~ 
                                                                      ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b12__05d) 
                                                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b8__05d)))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5911 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07722_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07952_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18576_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18563_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18557_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18557_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18563_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___25605___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05832_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18604_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18591_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18585_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18585_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18591_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04888_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b4__05d) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b5__05d)) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_36)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00748_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b6__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00740_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00766_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00740_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b6__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b6__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00740_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00749_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b6__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b7__05d) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00740_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_3 
        = ((IData)(p3_dma_operator_actcache_pow2__DOT___14091_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33603___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15853_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15854_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07932_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05923_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05797_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05923_)))));
    vlSelfRef.cmd_ready_o = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_331)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05923_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12676_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b24__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b25__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14465_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02560_)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1644 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02560_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1626 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02560_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00526_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02560_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5819 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02560_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_982 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08429_)) 
                                                     | ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_)) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02erequant_out_valid_w)) 
                                                         & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b3__05d)) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q_out_valid)) 
                                                            | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ebf16_out_valid_w) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b3__05d)))) 
                                                        | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02erequant_out_valid_w) 
                                                            | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_))) 
                                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b2__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08368_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08365_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_529 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08429_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08434_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02erequant_out_valid_w)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08429_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13010_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b31__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b2__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02516_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5604 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b2__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b31__05d))) 
                 | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02516_)) 
                         & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b2__05d))) 
                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b2__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02516_)))) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b31__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14053_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b2__05d) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02516_)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b3__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_359 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06896_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b2__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b3__05d)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___26245___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2017 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_358 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_498 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05832_) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34297___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17720_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17721_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18571_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18561_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18562_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18562_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18561_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18599_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18589_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18590_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18590_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18589_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2063 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08601_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18540_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08578_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18540_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___08565_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1126 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b24__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_548 = ((IData)(p3_dma_operator_actcache_pow2__DOT___08565_) 
                                                  | (IData)(p3_dma_operator_actcache_pow2__DOT___08566_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08613_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18540_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___08566_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_product_w__05b1__05d 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18923_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18922_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18922_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18923_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18924_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18922_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18923_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_scale_mul__02ee_sum__05b1__05d 
        = (1U & (((IData)(p3_dma_operator_actcache_pow2__DOT___18934_) 
                  & (IData)(p3_dma_operator_actcache_pow2__DOT___18558_)) 
                 | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18558_)) 
                    & (~ (IData)(p3_dma_operator_actcache_pow2__DOT___18934_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17970_ 
        = ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18934_)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___18558_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08626_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18540_)) 
                 | (IData)(__VdfgRegularize_hd87f99a1_1_549)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02ee_sum__05b1__05d 
        = (1U & (((IData)(p3_dma_operator_actcache_pow2__DOT___18953_) 
                  & (IData)(p3_dma_operator_actcache_pow2__DOT___18586_)) 
                 | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18586_)) 
                    & (~ (IData)(p3_dma_operator_actcache_pow2__DOT___18953_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17994_ 
        = ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18953_)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___18586_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08554_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23990___DOT____VdfgRegularize_h8d574aaa_0_4 
        = (1U & ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d))) 
                     | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d)))) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00667_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b6__05d) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b7__05d) 
              | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b5__05d) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05201_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05206_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05201_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_product_w__05b1__05d 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18957_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18956_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18956_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18957_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18958_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18956_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18957_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2066 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08601_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18541_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08652_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18541_)) 
                 | (IData)(__VdfgRegularize_hd87f99a1_1_549)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08585_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18541_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___08566_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08583_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18541_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___08565_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02093_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b2__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___02092_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02105_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___02092_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b2__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___02092_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02094_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b2__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b3__05d) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___02092_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23990___DOT____VdfgRegularize_h8d574aaa_0_3 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18543_)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02014_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18541_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18543_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08572_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18543_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___08566_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08562_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18543_)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08591_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18543_)) 
                 | (IData)(__VdfgRegularize_hd87f99a1_1_549)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08574_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18543_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14107_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05923_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_1 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)) 
                 | (IData)(p3_dma_operator_actcache_pow2__DOT___14091_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_pipe_product_w__05b1__05d 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18917_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18916_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18916_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18917_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18918_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18916_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18917_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06172_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_481 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11685_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07722_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2179 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5634 
        = ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)) 
               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b1__05d))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05111_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1021 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05111_) 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b1__05d)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33631___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15965_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15966_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33658___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16099_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16100_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18567_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18559_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18560_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18560_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18559_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18595_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18587_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18588_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18588_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18587_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33703___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16324_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16325_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33682___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16219_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16220_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1124 = (1U 
                                                   & ((((~ 
                                                         (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b23__05d) 
                                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b24__05d) 
                                                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)))) 
                                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b25__05d)) 
                                                          & (~ 
                                                             (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b23__05d) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                              | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b24__05d) 
                                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)))))) 
                                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                          | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b21__05d))) 
                                                         & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b22__05d)) 
                                                            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12277_)) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18742_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18740_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18741_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17318_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18741_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18740_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18740_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18741_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16502_ 
        = ((IData)(p3_dma_operator_actcache_pow2__DOT___18254_) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___18255_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16336_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18255_)) 
            & (IData)(p3_dma_operator_actcache_pow2__DOT___18254_)) 
           | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18254_)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___18255_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17362_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18705_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18706_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17312_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18706_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18705_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18705_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18706_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33604___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15857_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15858_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07956_ 
        = (1U & (~ ((IData)(vlSelfRef.dma_rsp_error_i) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07292_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_)) 
                    | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02015_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02002_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08657_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___08566_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08580_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___08565_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2065 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08601_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08597_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_)) 
                 | (IData)(__VdfgRegularize_hd87f99a1_1_549)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02003_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b2__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b3__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02001_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33630___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15961_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15962_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33657___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16094_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16095_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33702___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16319_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16320_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33996___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14809_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33681___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16214_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16215_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15133_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18899_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18900_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14901_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18900_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18899_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18899_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18900_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34298___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17724_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17725_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33656___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16089_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16090_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33629___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15957_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15958_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33701___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16314_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16315_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33680___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16209_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16210_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00200_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01655_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b2__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01655_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01656_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b2__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___01655_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01657_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b2__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b3__05d) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01655_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33655___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16084_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16085_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33628___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15953_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15954_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18262_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18260_)) 
            & (IData)(p3_dma_operator_actcache_pow2__DOT___18259_)) 
           | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___18259_)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___18260_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18261_ 
        = ((IData)(p3_dma_operator_actcache_pow2__DOT___18259_) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___18260_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33700___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16309_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16310_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17319_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18738_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18739_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17313_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18739_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18738_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18738_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18739_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33605___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15861_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15862_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33351___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15129_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15130_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18613_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18611_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18612_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16831_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18612_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18611_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18611_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18612_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33679___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16204_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16205_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18941_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b25__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b25__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18941_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18945_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b25__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18941_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33654___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16079_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16080_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13983_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01052_)) 
                  | (~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                         & vlSelfRef.dma_rsp_rdata_i[1U]) 
                        >> 0x18U))) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01052_) 
                                          & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01051_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01078_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33627___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15949_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15950_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33699___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16304_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16305_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33531___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15621_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15622_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33479___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15453_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15454_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18258_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18257_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18256_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18256_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18257_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16393_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18256_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18257_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33633___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15974_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15975_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33678___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16199_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16200_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13975_ 
        = (1U & (((~ (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                           >> 0x16U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                         >> 0x16U)) 
                      | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                             >> 0x16U)) & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                           >> 0x16U)))) 
                  | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01048_) 
                         & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01075_) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01047_))) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01076_)))) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01077_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34299___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17727_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17728_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33653___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16074_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16075_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33297___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14891_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33296___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14888_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33626___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15945_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15946_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33606___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15865_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15866_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33698___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16299_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16300_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33295___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14883_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14884_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00088_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00947_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b2__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00947_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00958_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b2__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00947_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13992_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b2__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b3__05d)) 
                    | (~ (IData)(p3_dma_operator_actcache_pow2__DOT___00947_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18870_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18869_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18868_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17675_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18867_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18868_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17674_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18868_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18869_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18869_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18868_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17670_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18868_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18867_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18867_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18868_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33677___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16194_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16195_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18200_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18197_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18199_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15743_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18197_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18198_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15744_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18199_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18197_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18197_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18199_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15740_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18198_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18197_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18197_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18198_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33652___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16069_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16070_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33625___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15941_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15942_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18056_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18904_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18903_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18903_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18904_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18033_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18903_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18904_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18143_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18140_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18142_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15575_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18140_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18141_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15576_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18142_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18140_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18140_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18142_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15572_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18141_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18140_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18140_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18141_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33697___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16294_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16295_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34103___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17147_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17148_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33651___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16064_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16065_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33634___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15979_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15980_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33624___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15937_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15938_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33696___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16289_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16290_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34313___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17765_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17766_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33646___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16039_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16040_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33676___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16189_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16190_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33691___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16264_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16265_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33607___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15869_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15870_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17314_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18736_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18737_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17308_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18737_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18736_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18736_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18737_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33294___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14878_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14879_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33619___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15917_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15918_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34245___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17552_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17553_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33650___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16059_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16060_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33647___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16044_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16045_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33645___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16034_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16035_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33692___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16269_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16270_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33623___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15933_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15934_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18032_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18902_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18901_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18901_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18902_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14980_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18901_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18902_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33695___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16284_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16285_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33690___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16259_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16260_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33618___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15913_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15914_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33620___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15921_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15922_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15739_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18195_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18196_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15736_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18196_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18195_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18195_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18196_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33635___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15984_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15985_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33675___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16184_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16185_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34300___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17730_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17731_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15571_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18138_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18139_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15568_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18139_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18138_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18138_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18139_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33608___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15873_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15874_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33648___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16049_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16050_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13959_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01067_) 
            | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01038_) 
                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01066_)) 
               & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                       >> 0xcU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0xcU)) | ((~ 
                                                  (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                   >> 0xcU)) 
                                                 & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                    >> 0xcU))))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01040_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33649___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16054_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16055_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33670___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16159_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16160_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33684___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16229_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16230_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33621___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15925_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15926_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33622___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15929_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15930_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15747_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18185_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18186_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15701_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18186_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18185_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18185_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18186_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33693___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16274_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16275_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33644___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16029_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16030_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33694___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16279_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16280_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15579_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18128_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18129_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15533_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18129_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18128_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18128_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18129_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33636___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15989_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15990_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33617___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15909_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15910_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_scale_0__02ee_sum__05b1__05d 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18938_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18623_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18623_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18938_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17982_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18938_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18623_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17671_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18865_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18866_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17666_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18866_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18865_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18865_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18866_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33674___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16179_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16180_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33689___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16254_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16255_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33669___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16154_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16155_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33609___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15877_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15878_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13962_ 
        = (1U & (~ ((IData)(p3_dma_operator_actcache_pow2__DOT___01072_) 
                    | (((IData)(p3_dma_operator_actcache_pow2__DOT___01071_) 
                        | (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                                >> 0x10U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                              >> 0x10U)) 
                           | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                  >> 0x10U)) & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                >> 0x10U)))) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01044_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13964_ 
        = (1U & ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01071_)) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01070_) 
                       | (IData)(p3_dma_operator_actcache_pow2__DOT___01072_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33643___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16024_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16025_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33671___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16164_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16165_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33616___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15905_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15906_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33688___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16249_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16250_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18640_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18622_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18628_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18641_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18628_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18622_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18622_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18628_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33642___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16019_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16020_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17177_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18700_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18701_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17174_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18701_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18700_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18700_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18701_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13954_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01063_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01090_)) 
                 | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                     & vlSelfRef.dma_rsp_rdata_i[1U]) 
                    >> 8U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33293___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14873_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14874_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33687___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16244_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16245_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33615___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15901_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15902_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18637_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17988_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17989_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17678_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18855_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18856_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17632_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18856_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18855_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18855_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18856_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33673___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16174_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16175_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33672___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16169_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16170_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15735_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18193_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18194_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15732_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18194_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18193_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18193_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18194_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18635_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18627_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18626_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18636_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18626_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18627_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18627_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18626_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33668___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16149_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16150_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33637___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15994_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15995_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1536 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01062_) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01089_) 
                                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01060_) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01088_)) 
                                                         & (((~ 
                                                              (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                               >> 6U)) 
                                                             & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                                >> 6U)) 
                                                            | ((~ 
                                                                (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                                 >> 6U)) 
                                                               & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                                  >> 6U))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15567_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18136_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18137_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15564_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18137_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18136_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18136_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18137_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33641___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16014_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16015_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33660___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16109_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16110_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33610___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15881_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15882_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33614___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15897_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15898_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34314___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17769_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17770_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33667___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16144_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16145_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33686___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16239_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16240_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33666___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16139_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16140_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33532___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15626_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15627_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w__05b0__05d 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18909_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b0__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18909_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17929_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18909_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33480___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15458_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15459_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17667_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18863_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18864_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17662_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18864_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18863_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18863_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18864_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33638___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15999_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16000_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34301___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17733_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17734_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33611___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15885_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15886_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33972___DOT____VdfgRegularize_h2992638f_0_0 
        = ((vlSelfRef.dma_rsp_rdata_i[1U] >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33640___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16009_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16010_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18632_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18624_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18625_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18625_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18624_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15731_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18191_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18192_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15728_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18192_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18191_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18191_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18192_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16832_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18609_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18610_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16818_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18610_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18609_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18609_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18610_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33613___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15893_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15894_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33639___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16004_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16005_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33685___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16234_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16235_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15563_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18134_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18135_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15560_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18135_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18134_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18134_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18135_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33612___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15889_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15890_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33665___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16134_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16135_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33661___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16114_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16115_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33292___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14868_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14869_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34102___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17142_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17143_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14785_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18670_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18669_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18669_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18670_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18671_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18669_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18670_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17663_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18861_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18862_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17658_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18862_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18861_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18861_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18862_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18027_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18025_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18026_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15067_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18026_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18025_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18025_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18026_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34020___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16784_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16785_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34315___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17773_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17774_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15727_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18189_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18190_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15724_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18190_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18189_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18189_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18190_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33662___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16119_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16120_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33664___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16129_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16130_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15559_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18132_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18133_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15556_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18133_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18132_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18132_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18133_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34302___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17736_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17737_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33663___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16124_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16125_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34358___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17897_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17898_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17309_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18734_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18735_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17304_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18735_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18734_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18734_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18735_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17659_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18859_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18860_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17654_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18860_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18859_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18859_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18860_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15723_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18187_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18188_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15720_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18188_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18187_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18187_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18188_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33291___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14863_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14864_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15555_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18130_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18131_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15552_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18131_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18130_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18130_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18131_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16828_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18607_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18608_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16814_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18608_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18607_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18607_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18608_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34345___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17857_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17858_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34246___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17557_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17558_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34316___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17776_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17777_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17655_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18857_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18858_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17651_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18858_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18857_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18857_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18858_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33290___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14858_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14859_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34303___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17739_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17740_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33533___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15631_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15632_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33289___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14853_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14854_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34357___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17894_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17895_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33544___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15682_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15683_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33481___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15463_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15464_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34326___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17806_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17807_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33492___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15514_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15515_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33288___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14848_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14849_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34325___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17803_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17804_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33287___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14843_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14844_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33286___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14838_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14839_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16823_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18605_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18606_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16809_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18606_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18605_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18605_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18606_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33539___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15657_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15658_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34329___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17812_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17813_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33543___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15677_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15678_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33285___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14833_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14834_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34342___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17851_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17852_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33487___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15489_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15490_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34356___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17891_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17892_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34317___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17779_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17780_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33491___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15509_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15510_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34304___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17742_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17743_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34324___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17800_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17801_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33547___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15694_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15695_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34319___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17785_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17786_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34359___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17900_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34360___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17901_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34341___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17848_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17849_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34306___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17748_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17749_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34320___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17788_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17789_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33495___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15526_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15527_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33534___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15636_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15637_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34318___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17782_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17783_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34307___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17751_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17752_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34257___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17608_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17609_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34355___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17888_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17889_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34340___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17845_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17846_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34305___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17745_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17746_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33482___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15468_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15469_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34339___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17842_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17843_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33542___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15672_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15673_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33284___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14828_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14829_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02420_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02417_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02435_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02417_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b2__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02417_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02421_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b2__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02417_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34354___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17885_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17886_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33490___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15504_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15505_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34338___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17839_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17840_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34353___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17882_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17883_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17928_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18614_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b1__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b1__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18614_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16806_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18614_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34261___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17625_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17626_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18687_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18685_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18686_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18688_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18686_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18685_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18685_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18686_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34352___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17879_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17880_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34308___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17754_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17755_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34323___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17797_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17798_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33540___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15662_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15663_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34346___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17861_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17862_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34330___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17815_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17816_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34321___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17791_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17792_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34256___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17603_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17604_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33541___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15667_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15668_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33488___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15494_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15495_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34351___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17876_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17877_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34332___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17821_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17822_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33489___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15499_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15500_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34331___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17818_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17819_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33535___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15641_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15642_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34309___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17757_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17758_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34337___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17836_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17837_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34247___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17562_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17563_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33282___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14818_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14819_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34322___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17794_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17795_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33483___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15473_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15474_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34333___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17824_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17825_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33283___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14823_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14824_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33545___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15687_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33546___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15690_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34253___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17588_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17589_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34101___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17137_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17138_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34255___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17598_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17599_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33493___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15519_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33494___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15522_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34350___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17873_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17874_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17305_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18732_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18733_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17300_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18733_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18732_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18732_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18733_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34254___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17593_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17594_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34016___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16771_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16772_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34347___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17864_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17865_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18675_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18673_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18672_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18672_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18673_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18674_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18672_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18673_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34249___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17572_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17573_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34248___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17567_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17568_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34336___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17833_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17834_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16819_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18615_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18616_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16815_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18616_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18615_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18615_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18616_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34334___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17827_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17828_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34349___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17870_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17871_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34335___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17830_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17831_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34089___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17077_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17078_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34348___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17867_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17868_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34021___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16789_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16790_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_79 = (1U 
                                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
                                                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05070_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_697 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05052_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34343___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17854_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34344___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17855_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12697_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b18__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b17__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b16__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b15__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12673_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b23__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b22__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b21__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b20__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12688_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b22__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b21__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b20__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b19__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12695_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b19__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b18__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b17__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b16__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05656_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b14__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b13__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b12__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b11__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12641_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b15__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b14__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b13__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b12__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05602_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b8__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b7__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b6__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b5__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12655_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b13__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b12__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b11__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b10__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05641_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b12__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b11__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b10__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b9__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05596_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b6__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b5__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b4__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b3__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12656_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b5__05d) 
            & (IData)(__VdfgRegularize_hd87f99a1_1_233)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b4__05d) 
               & (IData)(__VdfgRegularize_hd87f99a1_1_234)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b3__05d) 
                  & (IData)(__VdfgRegularize_hd87f99a1_1_235)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_ 
        = ((IData)(__VdfgRegularize_hd87f99a1_1_235) 
           | (IData)(__VdfgRegularize_hd87f99a1_1_234));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16770_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18577_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18578_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16766_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18578_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18577_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18577_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18578_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1682 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17618_) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34258___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17613_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1683 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17618_)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1684 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17618_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1685 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17618_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34259___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17618_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34100___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17132_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17133_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17248_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18680_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18681_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16999_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18681_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18680_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18680_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18681_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33536___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15646_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17301_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18730_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18731_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17296_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18731_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18730_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18730_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18731_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34088___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17072_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17073_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33484___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15478_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34062___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16976_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16977_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_698 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05064_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18678_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18676_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18677_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18679_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18677_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18676_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18676_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18677_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34022___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16793_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16794_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33537___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15650_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33538___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15653_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34327___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17809_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34328___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17810_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33485___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15482_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33486___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15485_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34310___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17760_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04988_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_66)) 
                    & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_67)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34024___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16801_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16802_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_695 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05060_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_ 
        = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168) 
           | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34023___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16797_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16798_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34087___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17067_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17068_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34099___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17127_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17128_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17297_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18728_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18729_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17292_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18729_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18728_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18728_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18729_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34311___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17762_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34312___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17763_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34250___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17576_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1679 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17581_)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1680 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17581_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1681 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17581_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1678 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17581_) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34251___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17581_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34061___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16971_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16972_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__matrix_size_w__05b1__05d 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18912_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18911_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18911_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18912_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18913_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18911_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18912_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34037___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16851_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16852_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18754_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18753_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18752_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18752_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18753_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17372_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18752_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18753_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34086___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17062_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17063_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34098___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17122_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17123_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17293_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18726_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18727_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17288_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18727_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18726_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18726_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18727_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04989_ 
        = ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b6__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b8__05d))) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b7__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02781_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02782_ 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_67)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34048___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16906_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16907_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34060___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16966_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16967_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34085___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17057_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17058_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34059___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16961_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16962_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34047___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16901_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16902_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34097___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17117_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17118_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34084___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17052_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17053_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17289_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18724_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18725_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17284_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18725_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18724_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18724_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18725_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34046___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16896_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16897_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34083___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17047_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17048_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34096___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17112_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17113_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17285_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18722_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18723_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17281_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18723_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18722_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18722_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34038___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16856_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16857_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34058___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16956_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16957_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34045___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16891_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16892_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_528 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06167_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2098 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06167_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11172_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_559 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08365_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09090_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q_out_valid)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08429_)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09084_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q_out_valid) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08429_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29865___DOT____VdfgRegularize_h65364ddf_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_486 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06149_)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06167_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34041___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16871_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16872_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34095___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17107_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17108_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34012___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16756_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16757_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34042___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16876_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16877_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34040___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16866_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16867_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34082___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17042_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17043_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34039___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16861_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16862_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34094___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17102_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17103_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34044___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16886_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16887_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12304_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b19__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b18__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b17__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b16__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12329_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b7__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b6__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b5__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b4__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12294_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b22__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b21__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b20__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b19__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12295_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b23__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b22__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b21__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b20__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05460_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b14__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b13__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b12__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b11__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12302_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b15__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b14__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b13__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b12__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12321_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b11__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b10__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b9__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b8__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05427_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b10__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b9__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b8__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b7__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12263_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b13__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b12__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b11__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b10__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12267_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b9__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b8__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b7__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b6__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12331_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b3__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b2__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b1__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b0__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12271_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b5__05d) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b4__05d) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_167)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b3__05d) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_168)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00665_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05202_ 
        = ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b6__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b8__05d))) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b7__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02363_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02364_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12337_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18748_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18747_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18746_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18746_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18747_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17324_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18746_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18747_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34043___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16881_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16882_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18684_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18683_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18682_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18682_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18683_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16980_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18682_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18683_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34057___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16951_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16952_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18699_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18697_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18696_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18696_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18697_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18698_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18696_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18697_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34081___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17037_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17038_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34093___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17097_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17098_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34011___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16751_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16752_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34143___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17268_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17269_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34056___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16946_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16947_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34080___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17032_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17033_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34092___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17092_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17093_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34010___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16746_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16747_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18721_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18720_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18719_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18719_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18720_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17272_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18719_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18720_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17151_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18702_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18703_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18704_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18703_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18702_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18702_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18703_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34142___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17263_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17264_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34055___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16941_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16942_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34079___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17027_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17028_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34077___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17017_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17018_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34054___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16936_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16937_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34091___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17087_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17088_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02591_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02590_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02592_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b2__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02590_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34078___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17022_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17023_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34141___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17258_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17259_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34050___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16916_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16917_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34049___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16911_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16912_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34076___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17012_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17013_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34053___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16931_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16932_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34090___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17082_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17083_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34051___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16921_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16922_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34052___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16926_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16927_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34140___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17253_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17254_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11658_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11654_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11657_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11654_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11657_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11665_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11661_) 
                     | (IData)(p3_dma_operator_actcache_pow2__DOT___11664_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11661_) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___11664_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1089 = (1U 
                                                   & ((IData)(p3_dma_operator_actcache_pow2__DOT___05676_) 
                                                      | ((~ 
                                                          ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b0__05d)) 
                                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b1__05d)))) 
                                                         | (~ 
                                                            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05671_) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05679_))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1079 = (1U 
                                                   & ((IData)(p3_dma_operator_actcache_pow2__DOT___05745_) 
                                                      | ((~ 
                                                          ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b0__05d)) 
                                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b1__05d)))) 
                                                         | (~ 
                                                            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05740_) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05748_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02666_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02665_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1575 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02665_)) 
                                                      | (~ (IData)(__VdfgRegularize_hd87f99a1_1_1574))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02655_ 
        = ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b12__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b13__05d))) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02665_) 
              & (IData)(__VdfgRegularize_hd87f99a1_1_1574)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02667_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b4__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b5__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02665_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05677_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02665_)) 
                 | (IData)(p3_dma_operator_actcache_pow2__DOT___05676_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02248_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02247_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1377 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02247_)) 
                                                      | (~ (IData)(__VdfgRegularize_hd87f99a1_1_1376))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02237_ 
        = ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b12__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b13__05d))) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02247_) 
              & (IData)(__VdfgRegularize_hd87f99a1_1_1376)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02249_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b4__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b5__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02247_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05746_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02247_)) 
                 | (IData)(p3_dma_operator_actcache_pow2__DOT___05745_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01672_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01671_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01673_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01671_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_491 = ((~ 
                                                   ((~ 
                                                     ((IData)(p3_dma_operator_actcache_pow2__DOT___07968_) 
                                                      & (IData)(p3_dma_operator_actcache_pow2__DOT___07969_))) 
                                                    & (vlSelfRef.descriptor_i[3U] 
                                                       >> 8U))) 
                                                  & ((IData)(p3_dma_operator_actcache_pow2__DOT___07988_) 
                                                     & ((IData)(p3_dma_operator_actcache_pow2__DOT___08014_) 
                                                        & ((vlSelfRef.descriptor_i[3U] 
                                                            >> 8U) 
                                                           | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___07968_)) 
                                                              | (~ 
                                                                 ((IData)(p3_dma_operator_actcache_pow2__DOT___07969_) 
                                                                  & (IData)(p3_dma_operator_actcache_pow2__DOT___07970_))))))));
}
