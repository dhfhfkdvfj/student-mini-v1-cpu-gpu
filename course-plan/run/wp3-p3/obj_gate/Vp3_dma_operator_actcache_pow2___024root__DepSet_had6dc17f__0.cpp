// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_actcache_pow2.h for the primary calling header

#include "Vp3_dma_operator_actcache_pow2__pch.h"
#include "Vp3_dma_operator_actcache_pow2___024root.h"

void Vp3_dma_operator_actcache_pow2___024root___ico_sequent__TOP__0(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
void Vp3_dma_operator_actcache_pow2___024root___ico_sequent__TOP__1(Vp3_dma_operator_actcache_pow2___024root* vlSelf);

void Vp3_dma_operator_actcache_pow2___024root___eval_ico(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vp3_dma_operator_actcache_pow2___024root___ico_sequent__TOP__0(vlSelf);
        Vp3_dma_operator_actcache_pow2___024root___ico_sequent__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void Vp3_dma_operator_actcache_pow2___024root___ico_sequent__TOP__0(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01028_;
    p3_dma_operator_actcache_pow2__DOT___01028_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01071_;
    p3_dma_operator_actcache_pow2__DOT___01071_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01072_;
    p3_dma_operator_actcache_pow2__DOT___01072_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___05843_;
    p3_dma_operator_actcache_pow2__DOT___05843_ = 0;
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
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__net5591;
    p3_dma_operator_actcache_pow2__DOT__net5591 = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___13554_;
    p3_dma_operator_actcache_pow2__DOT___13554_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___28986___DOT____VdfgRegularize_h0366402a_0_1;
    p3_dma_operator_actcache_pow2__DOT___28986___DOT____VdfgRegularize_h0366402a_0_1 = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___29020___DOT____VdfgRegularize_h0366402a_0_1;
    p3_dma_operator_actcache_pow2__DOT___29020___DOT____VdfgRegularize_h0366402a_0_1 = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___29030___DOT____VdfgRegularize_h0366402a_0_1;
    p3_dma_operator_actcache_pow2__DOT___29030___DOT____VdfgRegularize_h0366402a_0_1 = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___29040___DOT____VdfgRegularize_h8d574aaa_0_1;
    p3_dma_operator_actcache_pow2__DOT___29040___DOT____VdfgRegularize_h8d574aaa_0_1 = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___33974___DOT____VdfgRegularize_h2992638f_0_0;
    p3_dma_operator_actcache_pow2__DOT___33974___DOT____VdfgRegularize_h2992638f_0_0 = 0;
    // Body
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28570___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.rst_ni) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1079));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28633___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.rst_ni) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1089));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1954 = (
                                                   (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2181)) 
                                                   & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04522_ = 0U;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04604_ = 0U;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04632_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2180)) 
                        & (IData)(vlSelfRef.rst_ni))) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09529_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04520_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b21__05d) 
           & ((IData)(vlSelfRef.rst_ni) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b20__05d)) 
                                           & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1378)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04602_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b21__05d) 
           & ((IData)(vlSelfRef.rst_ni) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b20__05d)) 
                                           & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1576)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04641_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02ee_sum__05b6__05d)) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02786_))) 
                 & (~ ((~ (IData)(vlSelfRef.rst_ni)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09522_)) 
                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2180))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04533_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b21__05d) 
           & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04615_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b21__05d) 
           & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1173 = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2181) 
                                                   & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1234 = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2180) 
                                                   & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05850_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0) 
           & vlSelfRef.dma_rsp_rdata_i[0U]);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12527_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02escale_valid_q) 
           & (IData)(vlSelfRef.rst_ni));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_489 = ((IData)(vlSelfRef.dma_rsp_error_i) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07956_ 
        = (1U & (~ ((IData)(vlSelfRef.dma_rsp_error_i) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07951_ 
        = (1U & (((~ (IData)(vlSelfRef.dma_rsp_error_i)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06211_))) 
                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2170)));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02escale_valid_q) 
           & (IData)(vlSelfRef.rst_ni));
    p3_dma_operator_actcache_pow2__DOT___07970_ = (1U 
                                                   & ((~ 
                                                       (vlSelfRef.descriptor_i[3U] 
                                                        >> 0xaU)) 
                                                      & (~ (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0xa00U 
                                                                     & vlSelfRef.descriptor_i[3U]))))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00899_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b17__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xfU)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 0xfU)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b17__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00897_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b15__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xdU)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 0xdU)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b15__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00923_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 0xaU) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b12__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00924_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 0xbU) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b13__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00895_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b13__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xbU)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 0xbU)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b13__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00936_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b11__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00906_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b10__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 8U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 8U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b10__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00907_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b11__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 9U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 9U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b11__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00934_ 
        = ((vlSelfRef.dma_rsp_rdata_i[0U] >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b9__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00905_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b9__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 7U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 7U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b9__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00903_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b7__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 5U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 5U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b7__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00901_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b5__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 3U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 3U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b5__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_426 = (IData)(
                                                         (0U 
                                                          == 
                                                          (0x300U 
                                                           & vlSelfRef.dma_rsp_rdata_i[2U])));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175 = ((IData)(vlSelfRef.cmd_ready_o) 
                                                   & (IData)(vlSelfRef.cmd_valid_i));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_ 
        = (vlSelfRef.dma_rsp_rdata_i[0U] & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072 
        = ((IData)(vlSelfRef.cmd_valid_i) & (IData)(vlSelfRef.cmd_ready_o));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22570___DOT____VdfgRegularize_h1de63879_0_0 
        = (1U & ((~ (IData)(vlSelfRef.cmd_ready_o)) 
                 | (IData)(vlSelfRef.cmd_valid_i)));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00275_ 
        = (1U & (((~ vlSelfRef.dma_rsp_rdata_i[1U]) 
                  & vlSelfRef.dma_rsp_rdata_i[0U]) 
                 | ((~ vlSelfRef.dma_rsp_rdata_i[0U]) 
                    & vlSelfRef.dma_rsp_rdata_i[1U])));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_ 
        = ((~ (IData)(vlSelfRef.dma_rsp_error_i)) & (IData)(vlSelfRef.dma_rsp_valid_i));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01056_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x1dU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x1dU)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x1dU)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x1dU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01081_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x1aU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01082_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x1bU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01054_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x1bU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x1bU)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x1bU)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x1bU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01080_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x19U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01078_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x17U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01050_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x17U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x17U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x17U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x17U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01047_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x14U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x14U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x14U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x14U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01048_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x15U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x15U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x15U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x15U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01046_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x13U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x13U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x13U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x13U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01051_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x18U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x18U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x18U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x18U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01052_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x19U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x19U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x19U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x19U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01044_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0x11U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 0x11U)) | ((~ 
                                                   (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                    >> 0x11U)) 
                                                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                     >> 0x11U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01069_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xeU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01042_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xfU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xfU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xfU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xfU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01077_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x16U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01068_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xdU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01040_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xdU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xdU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xdU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xdU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01075_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x14U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01076_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0x15U));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01038_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 0xbU)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 0xbU)) | ((~ 
                                                 (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                  >> 0xbU)) 
                                                & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                   >> 0xbU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01092_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 9U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01064_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 9U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 9U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 9U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 9U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01090_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 7U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01062_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 7U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 7U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 7U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 7U))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01060_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 5U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 5U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 5U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 5U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01058_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 3U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 3U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 3U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 3U))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01067_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xcU));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01066_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 0xbU));
    p3_dma_operator_actcache_pow2__DOT___01071_ = (1U 
                                                   & ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                       & vlSelfRef.dma_rsp_rdata_i[1U]) 
                                                      >> 0x10U));
    p3_dma_operator_actcache_pow2__DOT___01072_ = (1U 
                                                   & ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                       & vlSelfRef.dma_rsp_rdata_i[1U]) 
                                                      >> 0x11U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01063_ 
        = (1U & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 8U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 8U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                >> 8U)) 
                                            & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                               >> 8U))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01089_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 6U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01088_ 
        = (1U & ((vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 >> 5U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_ 
        = (1U & (vlSelfRef.dma_rsp_rdata_i[0U] & vlSelfRef.dma_rsp_rdata_i[1U]));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04521_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04533_)) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b21__05d)) 
                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_303)) 
                       | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_303)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04603_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04615_)) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b21__05d)) 
                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_269)) 
                       | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_269)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04552_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18935_)) 
            & (IData)(vlSelfRef.rst_ni)) | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1173));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04633_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18954_)) 
            & (IData)(vlSelfRef.rst_ni)) | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1234));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12802_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02enegative_q)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12527_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29366___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02enegative_q) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12527_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12805_ 
        = (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02enegative_q) 
                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05592_))) 
            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12742_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12527_));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07960_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07956_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_))) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07931_) 
                       & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07958_) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06099_ 
        = (1U & (((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                      & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b4__05d) 
                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b12__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b20__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b28__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                         | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b68__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b76__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b84__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b92__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                            | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b36__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b44__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                    | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b52__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b60__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                               | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b100__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b108__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b116__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b124__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06090_)) 
                    & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                          & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b4__05d) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                               | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b12__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b20__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b28__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                             | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b68__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b76__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b84__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b92__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b36__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b44__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                        | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b52__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b60__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                   | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b100__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b108__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                          | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b116__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b124__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06113_ 
        = (1U & (((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                      & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b5__05d) 
                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b13__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b21__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b29__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                         | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b69__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b77__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b85__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b93__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                            | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b37__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b45__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                    | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b53__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b61__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                               | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b101__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b109__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b117__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b125__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06106_)) 
                    & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                          & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b5__05d) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                               | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b13__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b21__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b29__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                             | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b69__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b77__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b85__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b93__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b37__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b45__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                        | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b53__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b61__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                   | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b101__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b109__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                          | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b117__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b125__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06127_ 
        = (1U & (((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                      & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b6__05d) 
                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b14__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b22__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b30__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                         | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b70__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b78__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b86__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b94__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                            | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b38__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b46__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                    | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b54__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b62__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                               | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b102__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b110__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b118__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b126__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06120_)) 
                    & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                          & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b6__05d) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                               | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b14__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b22__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b30__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                             | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b70__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b78__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b86__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b94__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b38__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b46__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                        | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b54__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b62__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                   | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b102__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b110__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                          | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b118__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b126__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06141_ 
        = (1U & (((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                      & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b7__05d) 
                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b15__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b23__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b31__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                         | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b71__05d) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b79__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b87__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b95__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                            | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b39__05d) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b47__05d) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                    | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b55__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b63__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                               | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b103__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b111__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b119__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b127__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06134_)) 
                    & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                          & (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b7__05d) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                               | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b15__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b23__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b31__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                             | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b71__05d) 
                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b79__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b87__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b95__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b39__05d) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                     | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b47__05d) 
                                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                        | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b55__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b63__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                   | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b103__05d) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b111__05d) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                          | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b119__05d) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b127__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))))));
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
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1164 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
                                                      | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12467_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_));
    p3_dma_operator_actcache_pow2__DOT___28986___DOT____VdfgRegularize_h0366402a_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_) 
           & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02338_))) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12470_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29010___DOT____VdfgRegularize_h0366402a_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02344_)) 
                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1170))));
    p3_dma_operator_actcache_pow2__DOT___29020___DOT____VdfgRegularize_h0366402a_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_) 
           & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02346_))) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12497_)));
    p3_dma_operator_actcache_pow2__DOT___29030___DOT____VdfgRegularize_h0366402a_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_) 
           & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02348_))) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12505_)));
    p3_dma_operator_actcache_pow2__DOT___29040___DOT____VdfgRegularize_h8d574aaa_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12461_) 
           & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02350_))) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12513_)));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00000_ 
        = (1U & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b0__05d)) 
                     | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175) 
                        | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1261))) 
                    & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1261)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b0__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33988___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03017_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b1__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03018_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b2__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03019_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b3__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03020_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b4__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03021_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b5__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03022_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b6__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03023_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b7__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03609_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[1U] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b0__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03610_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b10__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03611_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b11__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03612_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b12__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03613_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b13__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03614_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b14__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03615_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b15__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03616_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b16__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03617_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b17__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03618_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b18__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03619_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b19__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03620_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b1__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03621_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b20__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03622_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b21__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03623_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b22__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03624_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b23__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03625_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x18U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b24__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03626_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x19U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b25__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03627_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x1aU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b26__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03628_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x1bU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b27__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03629_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b28__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03630_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x1dU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b29__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03631_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b2__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03632_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x1eU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b30__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03633_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b31__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03634_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b3__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03635_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b4__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03636_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b5__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03637_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b6__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03638_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b7__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03639_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b8__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03640_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[1U] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b9__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03673_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[2U] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b0__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03674_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b10__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03675_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b11__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03676_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b12__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03677_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b13__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03678_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b14__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03679_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b15__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03680_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b16__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03681_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b17__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03682_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b18__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03683_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b19__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03684_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b1__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03685_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b20__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03686_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b21__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03687_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b22__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03688_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b23__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03689_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x18U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b24__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03690_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x19U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b25__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03691_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x1aU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b26__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03692_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x1bU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b27__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03693_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b28__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03694_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x1dU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b29__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03695_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b2__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03696_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x1eU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b30__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03697_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b31__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03698_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b3__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03699_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b4__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03700_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b5__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03701_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b6__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03702_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b7__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03703_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b8__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03704_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[2U] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b9__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00033_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1940) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b3__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b3__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1940)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00055_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1937) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b5__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b5__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1937)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00061_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1934) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b7__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b7__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1934)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00063_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1931) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b9__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b9__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1931)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00002_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1928) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b11__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b11__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1928)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00004_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1925) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b13__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b13__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1925)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00006_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1922) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b15__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b15__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1922)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00008_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1919) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b17__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b17__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1919)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00010_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1916) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b19__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b19__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1916)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00013_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1913) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b21__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b21__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1913)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00015_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1910) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b23__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b23__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1910)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00017_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1907) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b25__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b25__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1907)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00019_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1904) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b27__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b27__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1904)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00021_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1901) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b29__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b29__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1901)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00024_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1898) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b31__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b31__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1898)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00026_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1895) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b33__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b33__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1895)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00028_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1892) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b35__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b35__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1892)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00030_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1889) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b37__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b37__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1889)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00032_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1886) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b39__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b39__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1886)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00035_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1883) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b41__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b41__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1883)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00037_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1880) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b43__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b43__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1880)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00039_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1877) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b45__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b45__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1877)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00041_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1874) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b47__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b47__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1874)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00043_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1871) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b49__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b49__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1871)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00046_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1868) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b51__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b51__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1868)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00048_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1865) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b53__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b53__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1865)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00050_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1862) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b55__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b55__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1862)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00052_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1859) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b57__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b57__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1859)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00054_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1856) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b59__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b59__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1856)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00057_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1853) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b61__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b61__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1853)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00059_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1850) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b63__05d)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b63__05d)) 
                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1850)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03016_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03065_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[3U] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03066_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03067_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03068_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03069_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03070_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03071_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03072_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03073_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03074_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03075_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03076_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03077_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03078_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03079_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03080_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[3U] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03113_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[0xeU] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03114_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03115_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03116_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03117_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03118_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03119_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03120_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03121_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03122_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03123_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03124_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03125_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03126_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03127_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03128_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xeU] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03161_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03162_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03163_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03164_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03165_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03166_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03167_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b16__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03168_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b17__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03169_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b18__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03170_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b19__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03171_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03172_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b20__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03173_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03174_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b22__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03175_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b23__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03176_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x18U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b24__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03177_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x19U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03178_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x1aU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b26__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03179_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x1bU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b27__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03180_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b28__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03181_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x1dU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b29__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03182_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03183_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x1eU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b30__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03184_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b31__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03185_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03186_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03187_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03188_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03189_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03190_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03191_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xcU] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03288_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[4U] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03289_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03290_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03291_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03292_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03293_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03294_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03295_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b16__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03296_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b17__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03297_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b18__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03298_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b19__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03299_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03300_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b20__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03301_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03302_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b22__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03303_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b23__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03304_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x18U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b24__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03305_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x19U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03306_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x1aU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b26__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03307_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x1bU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b27__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03308_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b28__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03309_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x1dU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b29__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03310_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03311_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x1eU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b30__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03312_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b31__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03313_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03314_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03315_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03316_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03317_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03318_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03319_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[4U] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03426_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[8U] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03427_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03428_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03429_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03430_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03431_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03432_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03433_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b16__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03434_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b17__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03435_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b18__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03436_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b19__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03437_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03438_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b20__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03439_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03440_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b22__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03441_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b23__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03442_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x18U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b24__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03443_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x19U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03444_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x1aU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b26__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03445_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x1bU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b27__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03446_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b28__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03447_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x1dU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b29__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03448_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03449_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x1eU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b30__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03450_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b31__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03451_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03452_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03453_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03454_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03455_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03456_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03457_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[8U] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03538_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[0xbU] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03539_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03540_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03541_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03542_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03543_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03544_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03545_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b16__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03546_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b17__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03547_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b18__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03548_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b19__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03549_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03550_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b20__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03551_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03552_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b22__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03553_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b23__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03554_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x18U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b24__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03555_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x19U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03556_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x1aU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b26__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03557_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x1bU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b27__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03558_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b28__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03559_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x1dU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b29__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03560_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03561_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x1eU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b30__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03562_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b31__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03563_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03564_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03565_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03566_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03567_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03568_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03569_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xbU] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03577_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[7U] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03588_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[7U] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03599_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[7U] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03602_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[7U] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04723_ 
        = (1U & (~ ((~ (vlSelfRef.descriptor_i[0xaU] 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b0__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04724_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0xaU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04725_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0xbU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04726_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0xcU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04727_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0xdU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04728_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0xeU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04729_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0xfU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04730_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x10U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b16__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04731_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x11U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b17__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04732_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x12U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b18__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04733_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x13U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b19__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04734_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04735_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x14U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b20__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04736_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x15U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04737_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x16U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b22__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04738_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x17U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b23__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04739_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x18U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b24__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04740_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x19U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04741_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x1aU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b26__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04742_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x1bU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b27__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04743_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x1cU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b28__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04744_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x1dU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b29__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04745_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04746_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x1eU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b30__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04747_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 0x1fU) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b31__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04748_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 3U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04749_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04750_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 5U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04751_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04752_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 7U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04753_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04754_ 
        = (1U & (~ ((~ ((vlSelfRef.descriptor_i[0xaU] 
                         >> 9U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))) 
                    & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b9__05d))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_461 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22570___DOT____VdfgRegularize_h1de63879_0_0)) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                                         | (IData)(vlSelfRef.dma_rsp_valid_i)))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02899_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                        & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q))) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q)) 
                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_374))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02826_ 
        = (1U & (~ ((~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                            | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22570___DOT____VdfgRegularize_h1de63879_0_0)))) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q))) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q)) 
                        | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175)) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03024_ 
        = (1U & (((~ (IData)(vlSelfRef.cmd_ready_o)) 
                  & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                         & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q))) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q)) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_361))))) 
                 | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                         & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q))) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q)) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_361)))) 
                    & ((~ ((IData)(vlSelfRef.cmd_valid_i) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_361))) 
                       & ((IData)(vlSelfRef.cmd_valid_i) 
                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04682_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07722_)) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07952_)))) 
                       & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_valid_q))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237 = ((IData)(vlSelfRef.rst_ni) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_378 = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_374)) 
                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_))) 
                                                     & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_377))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08025_) 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5911)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_ 
        = (1U & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2179) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                    | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_331))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966)) 
            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22570___DOT____VdfgRegularize_h1de63879_0_0) 
              & ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5355)) 
                      | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5778))) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0))) 
                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2176))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07722_)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06212_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06211_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
           | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2170));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06005_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2174)) 
                    & (~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d))) 
                          & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06002_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05797_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05923_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_317 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                                     | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13983_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01052_)) 
                  | (~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                         & vlSelfRef.dma_rsp_rdata_i[1U]) 
                        >> 0x18U))) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01052_) 
                                          & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01051_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01078_))))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13954_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01063_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01090_)) 
                 | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                     & vlSelfRef.dma_rsp_rdata_i[1U]) 
                    >> 8U)));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33972___DOT____VdfgRegularize_h2992638f_0_0 
        = ((vlSelfRef.dma_rsp_rdata_i[1U] >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1168 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12467_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12399_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1955 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12467_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12458_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28986___DOT____VdfgRegularize_h0366402a_0_3 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___28986___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28986___DOT____VdfgRegularize_h0366402a_0_4 
        = ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12472_)) 
               | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12470_)) 
                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02338_))) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12474_))))) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___28986___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29010___DOT____VdfgRegularize_h0366402a_0_3 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29010___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29010___DOT____VdfgRegularize_h0366402a_0_4 
        = ((~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1170)) 
                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02344_))) 
               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12474_)) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12472_))))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29010___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29020___DOT____VdfgRegularize_h0366402a_0_3 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___29020___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29020___DOT____VdfgRegularize_h0366402a_0_4 
        = ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12472_)) 
               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12474_)) 
                  | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12497_)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02346_)))))) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___29020___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29030___DOT____VdfgRegularize_h0366402a_0_3 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___29030___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29030___DOT____VdfgRegularize_h0366402a_0_4 
        = ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12472_)) 
               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12474_)) 
                  | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12505_)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02348_)))))) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___29030___DOT____VdfgRegularize_h0366402a_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29040___DOT____VdfgRegularize_h8d574aaa_0_3 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02enegative_q)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___29040___DOT____VdfgRegularize_h8d574aaa_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29040___DOT____VdfgRegularize_h8d574aaa_0_4 
        = ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12472_)) 
               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12474_)) 
                  | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12513_)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02350_)))))) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___29040___DOT____VdfgRegularize_h8d574aaa_0_1));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07620_ 
        = (1U & (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                        >> 1U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d)) 
                                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_)))) 
                      | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                              >> 1U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 1U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_))) 
                            | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33988___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 1U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d)) 
                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_)))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 1U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d))) 
                            | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 1U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d)) 
                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 1U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33988___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                     & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b3__05d)) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b2__05d)) 
                           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b2__05d)) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b3__05d))))) 
                    | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_467) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966)) 
                          & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b3__05d)) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b2__05d)) 
                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b2__05d)) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b3__05d)))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_ 
        = (((vlSelfRef.dma_rsp_rdata_i[0U] >> 1U) & 
            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d) 
             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33988___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_ 
        = (((IData)(vlSelfRef.dma_req_ready_i) | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_480)) 
           & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_461)) 
              & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23310___DOT____VdfgRegularize_h8d574aaa_0_1) 
                  | (IData)(vlSelfRef.dma_rsp_valid_i)) 
                 & (((~ ((~ (IData)(vlSelfRef.rsp_ready_i)) 
                         & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_) 
                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_481)))) 
                     & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_485) 
                        | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_486))) 
                    & ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07938_)) 
                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ewaiting_q) 
                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_360))) 
                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___25605___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ewaiting_q)) 
                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07938_)) 
                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_360))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07357_ 
        = (1U & ((~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23310___DOT____VdfgRegularize_h8d574aaa_0_1)) 
                         & (~ ((IData)(vlSelfRef.dma_rsp_error_i) 
                               & (IData)(vlSelfRef.dma_rsp_valid_i))))) 
                     & ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2178)) 
                            | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))) 
                        | ((IData)(vlSelfRef.dma_rsp_ready_o) 
                           | (IData)(vlSelfRef.cmd_ready_o))))) 
                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_461)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07345_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07312_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07344_))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07344_)) 
                    & (((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b0__05d)) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b0__05d)) 
                             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b0__05d)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b0__05d))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00141_))) 
                        | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00156_) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00158_)))) 
                       | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00155_) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00157_))) 
                          | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00159_) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00152_))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07164_ 
        = (1U & (((~ vlSelfRef.dma_rsp_rdata_i[3U]) 
                  | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_422)) 
                 & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_422)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b7__05d)) 
                       & (vlSelfRef.dma_rsp_rdata_i[2U] 
                          >> 7U)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07161_ 
        = ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b6__05d)) 
             & (vlSelfRef.dma_rsp_rdata_i[2U] >> 6U)) 
            | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00266_) 
               & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b5__05d)) 
                   & (vlSelfRef.dma_rsp_rdata_i[2U] 
                      >> 5U)) | ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b4__05d)) 
                                   & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                      >> 4U)) | (((
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b3__05d)) 
                                                   & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                                      >> 3U)) 
                                                  | ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b2__05d)) 
                                                       & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                                          >> 2U)) 
                                                      | ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b1__05d)) 
                                                           & (vlSelfRef.dma_rsp_rdata_i[2U] 
                                                              >> 1U)) 
                                                          | ((~ 
                                                              ((~ 
                                                                vlSelfRef.dma_rsp_rdata_i[2U]) 
                                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q__05b0__05d))) 
                                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00261_))) 
                                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00262_))) 
                                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00263_))) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00264_))) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00265_))))) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00267_) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_422)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02807_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5911) 
                    | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5851 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_)) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5877 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06405_)) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5897 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21098___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21108___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21116___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b2__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21125___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21133___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21143___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b5__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21151___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b6__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21159___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_378)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q__05b7__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27594___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27602___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27610___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b2__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27618___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27626___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27634___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b5__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27642___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b6__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27650___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02900_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & vlSelfRef.dma_rsp_rdata_i[0U]) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b0__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02901_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xaU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b10__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02902_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xbU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b11__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02903_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xcU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b12__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02904_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xdU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b13__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02905_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xeU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b14__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02906_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xfU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b15__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02907_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x10U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b16__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02908_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x11U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b17__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02909_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x12U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b18__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02910_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x13U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b19__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02911_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 1U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b1__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02912_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x14U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b20__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02913_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x15U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b21__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02914_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x16U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b22__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02915_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x17U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b23__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02916_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x18U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b24__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02917_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x19U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b25__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02918_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1aU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b26__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02919_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1bU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b27__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02920_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1cU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b28__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02921_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1dU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b29__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02922_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 2U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b2__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02923_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1eU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b30__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02924_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1fU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b31__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02925_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 3U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b3__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02926_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 4U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b4__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02927_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 5U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b5__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02928_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 6U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b6__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02929_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 7U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b7__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02930_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 8U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b8__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02931_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 9U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q__05b9__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22577___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b10__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22587___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b11__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22591___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b12__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22599___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b13__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22603___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b14__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22609___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b15__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22613___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b16__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22619___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b17__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22629___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b19__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22644___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b21__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22654___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b23__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22665___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b25__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22675___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b27__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22685___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b29__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22701___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b31__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22705___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b3__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22709___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22715___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b5__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22719___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22725___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b7__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22729___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22735___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b9__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03416_ 
        = (((~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2)) 
                    & (vlSelfRef.descriptor_i[8U] >> 2U))) 
                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310))) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b2__05d)) 
           | ((~ ((~ ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d)) 
                        & vlSelfRef.dma_rsp_rdata_i[0U]) 
                       | ((~ vlSelfRef.dma_rsp_rdata_i[0U]) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b2__05d))) 
                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966))) 
                  & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b2__05d) 
                     | (((~ (vlSelfRef.descriptor_i[8U] 
                             >> 2U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0)))))) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5310)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02972_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b0__05d))) 
                    & ((~ vlSelfRef.dma_rsp_rdata_i[2U]) 
                       | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03458_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
                  & ((vlSelfRef.dma_rsp_rdata_i[2U] 
                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07718_)) 
                         & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01208_)))) 
                     | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                         & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                        | ((vlSelfRef.dma_rsp_rdata_i[3U] 
                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                           | (vlSelfRef.dma_rsp_rdata_i[1U] 
                              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07718_) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01208_))))))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b0__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03459_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0xaU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0xaU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0xaU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0xaU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b10__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03460_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0xbU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0xbU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0xbU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0xbU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b11__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03461_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0xcU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0xcU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0xcU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0xcU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b12__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03462_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0xdU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0xdU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0xdU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0xdU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b13__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03463_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0xeU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0xeU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0xeU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0xeU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b14__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03464_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0xfU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0xfU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0xfU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0xfU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b15__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03465_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x10U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x10U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x10U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x10U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b16__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03466_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x11U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x11U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x11U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x11U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b17__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03467_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x12U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x12U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x12U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x12U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b18__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03468_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x13U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x13U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x13U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x13U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b19__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03469_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 1U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 1U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 1U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 1U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b1__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03470_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x14U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x14U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x14U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x14U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b20__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03471_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x15U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x15U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x15U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x15U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b21__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03472_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x16U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x16U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x16U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x16U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b22__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03473_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x17U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x17U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x17U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x17U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b23__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03474_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x18U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x18U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x18U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x18U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b24__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03475_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x19U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x19U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x19U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x19U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b25__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03476_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x1aU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x1aU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1aU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x1aU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b26__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03477_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x1bU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x1bU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1bU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x1bU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b27__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03478_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x1cU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x1cU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1cU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x1cU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b28__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03479_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x1dU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x1dU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1dU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x1dU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b29__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03480_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 2U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 2U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 2U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 2U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b2__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03481_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x1eU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x1eU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1eU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x1eU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b30__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03482_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 0x1fU) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 0x1fU) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 0x1fU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 0x1fU) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b31__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03483_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 3U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 3U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 3U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 3U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b3__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03484_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 4U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 4U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 4U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 4U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03485_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 5U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 5U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 5U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 5U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b5__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03486_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 6U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 6U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 6U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 6U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b6__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03487_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 7U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 7U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 7U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 7U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b7__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03488_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 8U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 8U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 8U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 8U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b8__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03489_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)) 
            & (((vlSelfRef.dma_rsp_rdata_i[2U] >> 9U) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_473)) 
               | (((vlSelfRef.dma_rsp_rdata_i[3U] >> 9U) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_470)) 
                  | (((vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 9U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_469)) 
                     | ((vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 9U) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_474)))))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q__05b9__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06212_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2174)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06005_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06170_))) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06005_) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06212_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03025_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & vlSelfRef.dma_rsp_rdata_i[1U]) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b0__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03026_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0xaU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b10__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03027_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0xbU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b11__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03028_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0xcU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b12__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03029_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0xdU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b13__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03030_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0xeU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b14__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03031_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0xfU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b15__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03032_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x10U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b16__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03033_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x11U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b17__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03034_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x12U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b18__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03035_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x13U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b19__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03036_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 1U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b1__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03037_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x14U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b20__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03038_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x15U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b21__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03039_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x16U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b22__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03040_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x17U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b23__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03041_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x18U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b24__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03042_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x19U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b25__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03043_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x1aU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b26__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03044_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x1bU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b27__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03045_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x1cU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b28__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03046_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x1dU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b29__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03047_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 2U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b2__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03048_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x1eU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b30__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03049_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 0x1fU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b31__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03050_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 3U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b3__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03051_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 4U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b4__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03052_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 5U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b5__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03053_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 6U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b6__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03054_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 7U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b7__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03055_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 8U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b8__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03056_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[1U] 
                     >> 9U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q__05b9__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03081_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & vlSelfRef.dma_rsp_rdata_i[0U]) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b0__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03082_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xaU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b10__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03083_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xbU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b11__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03084_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xcU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b12__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03085_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xdU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b13__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03086_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xeU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b14__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03087_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0xfU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b15__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03088_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x10U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b16__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03089_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x11U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b17__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03090_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x12U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b18__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03091_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x13U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b19__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03092_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 1U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b1__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03093_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x14U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b20__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03094_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x15U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b21__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03095_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x16U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b22__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03096_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x17U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b23__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03097_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x18U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b24__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03098_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x19U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b25__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03099_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1aU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b26__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03100_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1bU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b27__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03101_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1cU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b28__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03102_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1dU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b29__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03103_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 2U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b2__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03104_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1eU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b30__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03105_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 0x1fU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b31__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03106_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 3U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b3__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03107_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 4U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b4__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03108_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 5U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b5__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03109_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 6U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b6__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03110_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 7U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b7__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03111_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 8U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b8__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03112_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 9U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q__05b9__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03129_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & vlSelfRef.dma_rsp_rdata_i[3U]) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b0__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03130_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0xaU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b10__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03131_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0xbU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b11__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03132_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0xcU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b12__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03133_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0xdU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b13__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03134_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0xeU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b14__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03135_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0xfU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b15__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03136_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x10U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b16__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03137_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x11U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b17__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03138_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x12U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b18__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03139_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x13U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b19__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03140_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 1U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b1__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03141_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x14U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b20__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03142_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x15U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b21__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03143_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x16U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b22__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03144_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x17U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03145_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x18U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b24__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03146_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x19U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b25__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03147_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x1aU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03148_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x1bU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b27__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03149_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x1cU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b28__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03150_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x1dU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b29__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03151_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 2U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b2__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03152_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x1eU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b30__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03153_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 0x1fU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b31__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03154_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 3U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b3__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03155_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 4U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b4__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03156_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 5U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b5__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03157_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 6U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b6__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03158_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 7U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b7__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03159_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 8U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b8__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03160_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[3U] 
                     >> 9U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b9__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04683_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b0__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))) 
                    & ((~ vlSelfRef.dma_rsp_rdata_i[2U]) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04684_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0xaU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b10__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04685_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0xbU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b11__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04686_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0xcU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b12__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04687_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0xdU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b13__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04688_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0xeU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b14__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04689_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0xfU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b15__05d) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04690_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x10U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b16__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04691_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x11U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b17__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04692_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x12U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b18__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04693_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x13U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b19__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04694_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 1U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b1__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04695_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x14U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b20__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04696_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x15U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b21__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04697_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x16U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b22__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04698_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x17U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b23__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04699_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x18U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b24__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04700_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x19U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b25__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04701_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x1aU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b26__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04702_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x1bU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b27__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04703_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x1cU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b28__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04704_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x1dU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b29__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04705_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 2U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b2__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04706_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x1eU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b30__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04707_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 0x1fU)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b31__05d) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04708_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 3U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b3__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04709_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 4U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b4__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04710_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 5U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b5__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04711_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 6U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b6__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04712_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 7U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b7__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04713_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 8U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b8__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04714_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_)) 
                  & (vlSelfRef.dma_rsp_rdata_i[2U] 
                     >> 9U)) | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_scale_mul__02eb_i__05b9__05d) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06640_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03490_ 
        = (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b0__05d)) 
           | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05850_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03491_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 0xaU))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b10__05d)) 
                                         | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03492_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 0xbU))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b11__05d)) 
                                         | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03493_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 0xcU))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b12__05d)) 
                                         | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03494_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 0xdU))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b13__05d)) 
                                         | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03495_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 0xeU))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b14__05d)) 
                                         | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03496_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 0xfU))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b15__05d)) 
                                         | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03497_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 1U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b1__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03498_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 2U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b2__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03499_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 3U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b3__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03500_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 4U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b4__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03501_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 5U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b5__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03502_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 6U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b6__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03503_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 7U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b7__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03504_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 8U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b8__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03505_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 9U))) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q__05b9__05d)) 
                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02973_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0xaU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b10__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02974_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0xbU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02975_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0xcU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b12__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02976_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0xdU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02977_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0xeU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b14__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02978_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0xfU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02979_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x10U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b16__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02980_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x11U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b17__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02981_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x12U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b18__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02982_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x13U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b19__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02983_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 1U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b1__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02984_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x14U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b20__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02985_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x15U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02986_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x16U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b22__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02987_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x17U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b23__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02988_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x18U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b24__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02989_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x19U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02990_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x1aU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b26__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02991_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x1bU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b27__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02992_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x1cU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b28__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02993_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x1dU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b29__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02994_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 2U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b2__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02995_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x1eU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b30__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02996_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 0x1fU))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b31__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02997_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 3U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b3__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02998_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 4U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02999_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 5U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03000_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 6U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b6__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03001_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 7U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03002_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 8U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b8__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03003_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                        & (vlSelfRef.dma_rsp_rdata_i[2U] 
                           >> 9U))) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07502_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072))));
    p3_dma_operator_actcache_pow2__DOT___05843_ = (1U 
                                                   & (~ 
                                                      ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_317)) 
                                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05842_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32202___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01041_)) 
             | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01068_))) 
            & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01069_))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13964_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14765_ 
        = (1U & (((vlSelfRef.dma_rsp_rdata_i[0U] >> 1U) 
                  & ((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 1U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_)))) 
                 | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                         >> 1U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_)) 
                                    & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                       >> 1U))) | (
                                                   ((~ 
                                                     (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                      >> 1U)) 
                                                    & ((~ 
                                                        (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                         >> 1U)) 
                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_))) 
                                                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                       >> 1U) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33972___DOT____VdfgRegularize_h2992638f_0_0))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01017_ 
        = (1U & (((vlSelfRef.dma_rsp_rdata_i[0U] >> 1U) 
                  & ((vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 1U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14779_))) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33972___DOT____VdfgRegularize_h2992638f_0_0)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08016_ 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_491)) 
           & (IData)(vlSelfRef.cmd_ready_o));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33989___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00901_) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_) 
                & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d)) 
                    & (vlSelfRef.dma_rsp_rdata_i[0U] 
                       >> 2U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                      >> 2U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d)))) 
               | ((vlSelfRef.dma_rsp_rdata_i[0U] >> 2U) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d)))) 
           | ((vlSelfRef.dma_rsp_rdata_i[0U] >> 3U) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b5__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23301___DOT____VdfgRegularize_hc211c010_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03573_ 
        = (1U & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_)) 
                     | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06211_)) 
                        & (~ ((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d) 
                                       & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_)) 
                                          | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)))) 
                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                                          & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_))) 
                                         | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_)) 
                                             & (IData)(vlSelfRef.dma_rsp_error_i)) 
                                            | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_))) 
                                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)) 
                                                  & (IData)(vlSelfRef.dma_rsp_error_i))))))) 
                                  & ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_) 
                                             & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_481)) 
                                                | (IData)(vlSelfRef.dma_rsp_error_i)))) 
                                         | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_)) 
                                            | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_482)))) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)))) 
                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ewaiting_q) 
                                  | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07886_)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0))))))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07955_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07888_) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07951_)) 
                    | (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                           | ((~ (IData)(vlSelfRef.dma_rsp_error_i)) 
                              | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07952_)))) 
                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07938_)) 
                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_485)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08073_ 
        = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2177) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07357_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_492 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07345_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22570___DOT____VdfgRegularize_h1de63879_0_0)) 
                 | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2176)) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                        | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07345_))) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08052_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07164_)) 
                 & (~ ((~ (IData)(((0U == (0x1b000U 
                                           & vlSelfRef.dma_rsp_rdata_i[2U])) 
                                   & ((~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                           >> 0x1dU) 
                                          | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                             >> 0xeU))) 
                                      & (~ (IData)(
                                                   (0U 
                                                    != 
                                                    (0xc00U 
                                                     & vlSelfRef.dma_rsp_rdata_i[2U])))))))) 
                       | ((~ (IData)((((0U == (0xc80000U 
                                               & vlSelfRef.dma_rsp_rdata_i[0U])) 
                                       & (~ (vlSelfRef.dma_rsp_rdata_i[2U] 
                                             >> 0x1bU))) 
                                      & ((~ (IData)(
                                                    (0U 
                                                     != 
                                                     (0x300000U 
                                                      & vlSelfRef.dma_rsp_rdata_i[0U])))) 
                                         & (~ (IData)(
                                                      (0U 
                                                       != 
                                                       (0x50000U 
                                                        & vlSelfRef.dma_rsp_rdata_i[0U])))))))) 
                          | (~ (((~ (IData)((0U != 
                                             (0x50000000U 
                                              & vlSelfRef.dma_rsp_rdata_i[0U])))) 
                                 & (~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                        >> 0x1fU) | 
                                       (vlSelfRef.dma_rsp_rdata_i[2U] 
                                        >> 0x11U)))) 
                                & ((~ (IData)((0U != 
                                               (0x3000000U 
                                                & vlSelfRef.dma_rsp_rdata_i[0U])))) 
                                   & (IData)((0U == 
                                              (0xc000000U 
                                               & vlSelfRef.dma_rsp_rdata_i[0U])))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21367___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b0__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21378___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b1__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21386___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b2__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21395___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b3__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21403___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b4__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21411___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b5__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21419___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b6__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21427___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06647_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02863_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b4__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06099_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02864_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b5__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06113_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02865_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b6__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06127_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02866_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b7__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06141_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02859_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b0__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b0__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b8__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b16__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b24__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                                 | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b64__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b72__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b80__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                            | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b88__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                    | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b32__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b40__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                            | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b48__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b56__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                       | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b96__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b104__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b112__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b120__05d) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06039_)) 
                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02860_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b1__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b1__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b9__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b17__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b25__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                                 | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b65__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b73__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b81__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                            | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b89__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                    | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b33__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b41__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                            | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b49__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b57__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                       | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b97__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b105__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b113__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b121__05d) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06055_)) 
                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02861_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b2__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b2__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b10__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b18__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b26__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                                 | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b66__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b74__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b82__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                            | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b90__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                    | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b34__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b42__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                            | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b50__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b58__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                       | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b98__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b106__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b114__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b122__05d) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06068_)) 
                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02862_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q__05b3__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06006_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b3__05d) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                   | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b11__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b19__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                         | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b27__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_346)) 
                                 | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b67__05d) 
                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                      | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b75__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b83__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                            | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b91__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_347)) 
                                    | (((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b35__05d) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b43__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                            | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b51__05d) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b59__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_348)) 
                                       | ((((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b99__05d) 
                                            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_342)) 
                                           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b107__05d) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_343)) 
                                              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b115__05d) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_344)) 
                                                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q__05b123__05d) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_345))))) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2173))))))) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06082_)) 
                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02868_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b11__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                           | (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01813_)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01845_)) 
                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01845_)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01813_))))) 
                          & (~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359) 
                                 | (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b11__05d) 
                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01381_))) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b11__05d) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01381_))))) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01312_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01344_)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01344_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01312_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02871_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b14__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1781) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b14__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b14__05d)) 
                                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1781))))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01315_)) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b14__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b14__05d)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01315_)))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01384_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b14__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b14__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01384_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02873_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b16__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01818_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b16__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b16__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01818_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1498) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b16__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b16__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1498))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01386_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b16__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b16__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01386_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02875_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b18__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01820_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b18__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b18__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01820_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1775) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b18__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b18__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1775))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01388_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b18__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b18__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01388_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02877_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b20__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01822_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b20__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b20__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01822_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1777) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b20__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b20__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1777))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01390_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b20__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b20__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01390_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02879_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b22__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01825_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b22__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b22__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01825_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1774) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b22__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b22__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1774))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01393_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b22__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b22__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01393_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02881_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b24__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01827_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b24__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b24__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01827_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1778) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b24__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b24__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1778))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01395_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b24__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b24__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01395_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02883_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b26__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01829_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b26__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b26__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01829_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1773) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b26__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b26__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1773))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01397_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b26__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b26__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01397_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02885_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b28__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01831_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b28__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b28__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01831_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1776) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b28__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b28__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1776))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01399_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b28__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b28__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01399_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02887_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b30__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01833_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b30__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b30__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01833_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1772) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b30__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b30__05d)) 
                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1772))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01401_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b30__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b30__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01401_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02889_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b3__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                           | (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01834_)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01847_)) 
                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01847_)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01834_))))) 
                          & (~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359) 
                                 | (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01413_) 
                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01402_))) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01413_) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01402_))))) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01333_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01347_)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01347_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01333_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02891_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b5__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                           | (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01837_)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01849_)) 
                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01849_)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01837_))))) 
                          & (~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359) 
                                 | (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b5__05d) 
                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01405_))) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b5__05d) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01405_))))) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01336_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01349_)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01349_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01336_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02893_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b7__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                           | (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01839_)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01851_)) 
                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01851_)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01839_))))) 
                          & (~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359) 
                                 | (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b7__05d) 
                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01407_))) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b7__05d) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01407_))))) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01338_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01351_)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01351_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01338_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02895_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b9__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                           | (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01841_)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01853_)) 
                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01853_)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01841_))))) 
                          & (~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359) 
                                 | (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b9__05d) 
                                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01409_))) 
                                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b9__05d) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01409_))))) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01340_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01353_)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01353_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01340_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02896_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b0__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01801_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b0__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b0__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01801_)))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b0__05d)) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b0__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b0__05d)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b0__05d)))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07269_) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b0__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b0__05d)) 
                                            & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07269_)))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02870_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b13__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01314_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01815_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b13__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01383_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b13__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b13__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01383_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01314_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01815_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b13__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02872_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b15__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20818___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01316_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01817_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b15__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01385_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b15__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b15__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01385_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20818___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01316_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01817_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b15__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02874_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b17__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20830___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01318_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01819_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b17__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01387_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b17__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b17__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01387_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20830___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01318_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01819_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b17__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02876_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b19__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20843___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01320_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01821_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b19__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01389_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b19__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b19__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01389_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20843___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01320_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01821_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b19__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02878_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b21__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20857___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01323_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01824_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b21__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01392_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b21__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b21__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01392_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20857___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01323_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01824_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b21__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02880_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b23__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20870___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01325_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01826_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b23__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01394_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b23__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b23__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01394_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20870___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01325_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01826_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b23__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02882_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b25__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20882___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01327_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01828_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b25__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01396_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b25__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b25__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01396_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20882___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01327_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01828_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b25__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02884_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b27__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20894___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01329_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01830_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b27__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01398_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b27__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b27__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01398_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20894___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01329_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01830_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b27__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02886_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b29__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20907___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01331_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01832_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b29__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01400_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b29__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b29__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01400_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20907___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01331_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01832_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b29__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02888_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b31__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20920___DOT____VdfgRegularize_h477fe037_0_1)) 
                          | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01334_)) 
                                  | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01835_) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b31__05d)))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0)) 
                             | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01403_)) 
                                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b31__05d)) 
                                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b31__05d)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01403_)))) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20920___DOT____VdfgRegularize_h477fe037_0_1) 
                                   | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01334_)) 
                                         | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01835_) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b31__05d))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02869_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b12__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13721_) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b12__05d)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b12__05d)) 
                                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13721_))))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b12__05d) 
                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b12__05d)) 
                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01313_)))) 
                                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b12__05d)) 
                                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01313_)) 
                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b12__05d))) 
                                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b12__05d)) 
                                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b12__05d)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01313_))) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b12__05d) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33924___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1771) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b12__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b12__05d)) 
                                            & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1771)))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02867_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b10__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b10__05d) 
                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01842_)) 
                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01802_)))) 
                             | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b10__05d)) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01802_)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01842_))) 
                                | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b10__05d)) 
                                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01842_)) 
                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01802_))) 
                                   | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b10__05d) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33896___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                         | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                        & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                              & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                  & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b10__05d) 
                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b10__05d)) 
                                         & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01341_)))) 
                                     | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b10__05d)) 
                                         & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01341_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b10__05d))) 
                                        | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b10__05d)) 
                                            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b10__05d)) 
                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01341_))) 
                                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b10__05d) 
                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33923___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                                 | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                    & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13779_) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b10__05d)) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b10__05d)) 
                                          & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13779_))))))))) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02892_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b6__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b6__05d) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01838_)) 
                                   & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01809_)))) 
                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b6__05d)) 
                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01809_)) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01838_))) 
                                  | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b6__05d)) 
                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01838_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01809_))) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b6__05d) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33894___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b6__05d) 
                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b6__05d)) 
                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01337_)))) 
                                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b6__05d)) 
                                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01337_)) 
                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b6__05d))) 
                                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b6__05d)) 
                                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b6__05d)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01337_))) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b6__05d) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33921___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01406_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b6__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b6__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01406_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02894_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b8__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b8__05d) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01840_)) 
                                   & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01811_)))) 
                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b8__05d)) 
                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01811_)) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01840_))) 
                                  | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b8__05d)) 
                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01840_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01811_))) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b8__05d) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33895___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b8__05d) 
                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b8__05d)) 
                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01339_)))) 
                                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b8__05d)) 
                                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01339_)) 
                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b8__05d))) 
                                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b8__05d)) 
                                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b8__05d)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01339_))) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b8__05d) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33922___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01408_)) 
                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b8__05d)) 
                                         | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b8__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01408_))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02890_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b4__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b4__05d) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01836_)) 
                                   & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01807_)))) 
                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b4__05d)) 
                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01807_)) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01836_))) 
                                  | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b4__05d)) 
                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01836_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01807_))) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b4__05d) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33893___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b4__05d) 
                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b4__05d)) 
                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01335_)))) 
                                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b4__05d)) 
                                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01335_)) 
                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b4__05d))) 
                                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b4__05d)) 
                                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b4__05d)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01335_))) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b4__05d) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33920___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b4__05d) 
                                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01404_)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07278_))) 
                                         | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b4__05d)) 
                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01404_)) 
                                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07278_)))) 
                                            | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b4__05d)) 
                                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07278_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01404_))) 
                                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b4__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33899___DOT____VdfgRegularize_h2992638f_0_0))))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02897_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b1__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b1__05d) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14802_)) 
                                   & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01804_)))) 
                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b1__05d)) 
                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01804_)) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14802_))) 
                                  | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b1__05d)) 
                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14802_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01804_))) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b1__05d) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33897___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b1__05d) 
                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b1__05d)) 
                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14799_)))) 
                                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b1__05d)) 
                                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14799_)) 
                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b1__05d))) 
                                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b1__05d)) 
                                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b1__05d)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14799_))) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b1__05d) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33918___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b1__05d) 
                                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14800_)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07272_))) 
                                         | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b1__05d)) 
                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14800_)) 
                                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07272_)))) 
                                            | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b1__05d)) 
                                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07272_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14800_))) 
                                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b1__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33900___DOT____VdfgRegularize_h2992638f_0_0))))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02898_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q__05b2__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06213_) 
                       | (((~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b2__05d) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01823_)) 
                                   & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01805_)))) 
                               | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b2__05d)) 
                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01805_)) 
                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01823_))) 
                                  | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b2__05d)) 
                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01823_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01805_))) 
                                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b2__05d) 
                                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33898___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))) 
                          & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                    & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b2__05d) 
                                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b2__05d)) 
                                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01322_)))) 
                                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b2__05d)) 
                                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01322_)) 
                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b2__05d))) 
                                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b2__05d)) 
                                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b2__05d)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01322_))) 
                                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w__05b2__05d) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33919___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                                   | ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                                      & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b2__05d) 
                                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01391_)) 
                                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07274_))) 
                                         | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b2__05d)) 
                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01391_)) 
                                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07274_)))) 
                                            | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b2__05d)) 
                                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07274_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01391_))) 
                                               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q__05b2__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33901___DOT____VdfgRegularize_h2992638f_0_0))))))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03394_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07502_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b0__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07502_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b0__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2)) 
                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b0__05d)) 
                              & (~ vlSelfRef.descriptor_i[8U])) 
                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_466) 
                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966)) 
                                   & (~ vlSelfRef.descriptor_i[8U])))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03405_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07502_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b1__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07502_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b1__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2)) 
                          | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b1__05d)) 
                              & (~ (vlSelfRef.descriptor_i[8U] 
                                    >> 1U))) | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_466) 
                                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966)) 
                                                   & (~ 
                                                      (vlSelfRef.descriptor_i[8U] 
                                                       >> 1U))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03506_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b0__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05842_)) 
           | ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b0__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03507_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b10__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00193_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03508_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b11__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00194_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03509_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b12__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00195_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03510_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b13__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00196_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03511_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b14__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00197_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03512_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b15__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00198_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03513_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b1__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00199_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03514_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b2__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00200_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03515_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b3__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00201_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03516_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b4__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00202_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03517_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b5__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00203_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03518_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b6__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00204_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03519_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b7__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00205_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03520_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b8__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00206_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03521_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b9__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00207_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02810_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d) 
                  & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05850_))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d)) 
                    & (~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                          | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                | vlSelfRef.dma_rsp_rdata_i[0U])))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02811_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 0xaU))) | ((~ (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01677_)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b10__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01677_)))) 
                                               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02812_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d) 
                        & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                           | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01664_)))))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 0xbU)) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01664_))))) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b11__05d)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01664_)))) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02813_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 0xcU))) | ((~ (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01665_)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b12__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01665_)))) 
                                               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02814_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d) 
                        & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                           | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01666_)))))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 0xdU)) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01666_))))) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b13__05d)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01666_)))) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02815_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 0xeU))) | ((~ (
                                                   ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01667_)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d)) 
                                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b14__05d)) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01667_)))) 
                                               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02816_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d) 
                        & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                           | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01668_)))))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 0xfU)) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01668_))))) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b15__05d)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01668_)))) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02817_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 1U))) | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d)) 
                                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b0__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d)))) 
                                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02818_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 2U))) | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01669_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d)) 
                                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b2__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01669_)))) 
                                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02819_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d) 
                        & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                           | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01670_)))))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 3U)) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d)) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01670_))))) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b3__05d)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01670_)))) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02820_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 4U))) | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01671_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d)) 
                                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b4__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01671_)))) 
                                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02821_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d) 
                        & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                           | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01672_)))))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 5U)) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d)) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01672_))))) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b5__05d)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01672_)))) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02822_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 6U))) | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01673_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d)) 
                                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01673_)))) 
                                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02823_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
                        & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                           | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01674_)))))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 7U)) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d)) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01674_))))) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01674_)))) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02824_ 
        = (1U & (~ ((~ ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                              | (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 8U))) | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01675_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d)) 
                                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b8__05d)) 
                                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01675_)))) 
                                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02825_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d) 
                        & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                           | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01676_)))))) 
                    & ((IData)(p3_dma_operator_actcache_pow2__DOT___05843_) 
                       | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 9U)) & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d)) 
                                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01676_))))) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0) 
                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b9__05d)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01676_)))) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00334_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14765_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b1__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b1__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14765_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33973___DOT____VdfgRegularize_h2992638f_0_0 
        = ((vlSelfRef.dma_rsp_rdata_i[1U] >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01017_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01058_) 
                  & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01017_) 
                      & (((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                              >> 2U)) & (vlSelfRef.dma_rsp_rdata_i[0U] 
                                         >> 2U)) | 
                         ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                              >> 2U)) & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                         >> 2U)))) 
                     | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                         & vlSelfRef.dma_rsp_rdata_i[1U]) 
                        >> 2U))) | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                     & vlSelfRef.dma_rsp_rdata_i[1U]) 
                                    >> 3U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23299___DOT____VdfgRegularize_h006ca805_0_0 
        = (1U & ((~ ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_)) 
                             | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07958_) 
                                & ((~ (IData)(vlSelfRef.dma_rsp_error_i)) 
                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d))))) 
                         & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05797_)) 
                            | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                               | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06210_)))))) 
                     | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                        & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                            & (~ ((~ (IData)(vlSelfRef.dma_rsp_error_i)) 
                                  | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d) 
                                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_)))))) 
                           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)) 
                               | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_))) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)))))) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08016_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03572_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07887_) 
               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08016_) 
                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07951_)) 
                     | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08025_) 
                            & (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                                     & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                                        & (~ ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_449) 
                                              | (((~ (IData)(vlSelfRef.dma_rsp_error_i)) 
                                                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_))) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_450)))))) 
                                    | ((~ ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07956_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_479))) 
                                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d))) 
                                           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                                              | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_496)))) 
                                       | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07351_))))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06170_)) 
                                  & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                                         & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                                            & (~ ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_449) 
                                                  | (((~ (IData)(vlSelfRef.dma_rsp_error_i)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07287_))) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_450)))))) 
                                        | ((~ ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07956_) 
                                                     & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_479))) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d))) 
                                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                                                  | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_496)))) 
                                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07351_))))))))) 
                        | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_377))))) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07623_ 
        = (1U & (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                        >> 2U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d)) 
                                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_)))) 
                      | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                              >> 2U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 2U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_))) 
                            | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33989___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 2U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d)) 
                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_)))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 2U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d))) 
                            | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 2U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d)) 
                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 2U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33989___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                     & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01696_)) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d)) 
                           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d)) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01696_))))) 
                    | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_467) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966)) 
                          & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01696_)) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d)) 
                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d)) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01696_)))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00885_ 
        = (((vlSelfRef.dma_rsp_rdata_i[0U] >> 2U) & 
            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b4__05d) 
             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33989___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33990___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00903_) 
            & (((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d)) 
                  & (vlSelfRef.dma_rsp_rdata_i[0U] 
                     >> 4U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 4U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d))) 
                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_)) 
               | ((vlSelfRef.dma_rsp_rdata_i[0U] >> 4U) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d)))) 
           | ((vlSelfRef.dma_rsp_rdata_i[0U] >> 5U) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b7__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03570_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07887_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d))) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07955_) 
               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07960_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_)) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07955_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07960_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08074_ 
        = (1U & (((IData)(vlSelfRef.dma_rsp_ready_o) 
                  | (~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_status__05b0__05d))) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_491))))) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08073_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03571_ 
        = (((~ ((~ ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
                            & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d))) 
                               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07936_))))) 
                        & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
                           | (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07350_)) 
                                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d))) 
                                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_489)))) 
                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2174)) 
                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06002_)) 
                                 & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07350_)) 
                                        & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d))) 
                                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)) 
                                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_489))))))))) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07955_))) 
                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08016_)) 
                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_492)))) 
            | (~ ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_494) 
                  | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08021_)) 
                     | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06896_)))))) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07950_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_ 
        = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_4 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08090_)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_3 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14771_ 
        = (1U & (((vlSelfRef.dma_rsp_rdata_i[0U] >> 2U) 
                  & ((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 2U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01017_)))) 
                 | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                         >> 2U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01017_)) 
                                    & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                       >> 2U))) | (
                                                   ((~ 
                                                     (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                      >> 2U)) 
                                                    & ((~ 
                                                        (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                         >> 2U)) 
                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01017_))) 
                                                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                       >> 2U) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33973___DOT____VdfgRegularize_h2992638f_0_0))))));
    p3_dma_operator_actcache_pow2__DOT___01028_ = (1U 
                                                   & (((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                        >> 2U) 
                                                       & ((vlSelfRef.dma_rsp_rdata_i[1U] 
                                                           >> 2U) 
                                                          | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01017_))) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33973___DOT____VdfgRegularize_h2992638f_0_0)));
    p3_dma_operator_actcache_pow2__DOT___33974___DOT____VdfgRegularize_h2992638f_0_0 
        = ((vlSelfRef.dma_rsp_rdata_i[1U] >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01032_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01060_) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01059_) 
                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_)) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01087_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01088_));
    p3_dma_operator_actcache_pow2__DOT__net5591 = (1U 
                                                   & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01059_)) 
                                                       | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_))) 
                                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01088_)) 
                                                         & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01087_)) 
                                                            & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01089_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22713___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                  | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00901_) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00885_))) 
                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00901_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00885_)))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                    | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b5__05d) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01706_))) 
                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b5__05d) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01706_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07631_ 
        = (1U & (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                        >> 4U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d)) 
                                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_)))) 
                      | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                              >> 4U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 4U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_))) 
                            | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33990___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 4U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d)) 
                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_)))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 4U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d))) 
                            | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 4U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d)) 
                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 4U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33990___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                     & (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d)) 
                           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d)) 
                              & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_)))))) 
                    | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_467) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966)) 
                          & (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d)) 
                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d)) 
                                   & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00887_ 
        = (((vlSelfRef.dma_rsp_rdata_i[0U] >> 4U) & 
            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b6__05d) 
             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00886_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33990___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33991___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14000_ 
        = (1U & (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d)) 
                       & (vlSelfRef.dma_rsp_rdata_i[0U] 
                          >> 6U)) | ((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                         >> 6U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d)))) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_))) 
                 & (~ ((vlSelfRef.dma_rsp_rdata_i[0U] 
                        >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03579_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0xbU)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b11__05d)) 
                                              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00989_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b11__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00989_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b11__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00989_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b11__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03581_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0xdU)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b13__05d)) 
                                              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00991_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b13__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00991_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b13__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00991_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b13__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03583_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0xfU)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b15__05d)) 
                                              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00967_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b15__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00967_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b15__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00967_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b15__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03585_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x11U)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b17__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00969_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b17__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00969_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b17__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00969_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b17__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03587_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x13U)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b19__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00971_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b19__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00971_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b19__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00971_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b19__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03590_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x15U)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b21__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00973_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b21__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00973_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b21__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00973_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b21__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03592_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x17U)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b23__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00975_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b23__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00975_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b23__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00975_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b23__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03594_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x19U)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b25__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00978_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b25__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00978_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b25__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00978_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03596_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x1bU)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b27__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00980_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b27__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00980_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b27__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00980_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b27__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03598_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x1dU)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b29__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00982_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b29__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00982_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b29__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00982_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b29__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03601_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 0x1fU)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b31__05d)) 
                                               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00984_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b31__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00984_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b31__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00984_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b31__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03606_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 7U)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b7__05d)) 
                                            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00985_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b7__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00985_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b7__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00985_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b7__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03608_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08092_) 
                      | (((~ (vlSelfRef.descriptor_i[7U] 
                              >> 9U)) & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b9__05d)) 
                                            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00987_))))) 
                         | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b9__05d)) 
                                & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00987_)))) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2))))) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_509))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b9__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00987_)) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03603_ 
        = (1U & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b4__05d)) 
                     | (((~ (vlSelfRef.descriptor_i[7U] 
                             >> 4U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_4)) 
                        | (((~ (vlSelfRef.descriptor_i[7U] 
                                >> 4U)) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_3)) 
                           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_2) 
                              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_4) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_3)))))) 
                    & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b4__05d)) 
                           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550) 
                              | (vlSelfRef.descriptor_i[7U] 
                                 >> 4U)))) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08097_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_3) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23444___DOT____VdfgRegularize_h8d574aaa_0_4));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00345_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14771_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b2__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14771_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00287_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01028_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01058_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01058_)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___01028_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14773_ 
        = (1U & (((vlSelfRef.dma_rsp_rdata_i[0U] >> 4U) 
                  & ((~ (vlSelfRef.dma_rsp_rdata_i[1U] 
                         >> 4U)) & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_)))) 
                 | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                         >> 4U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_)) 
                                    & (vlSelfRef.dma_rsp_rdata_i[1U] 
                                       >> 4U))) | (
                                                   ((~ 
                                                     (vlSelfRef.dma_rsp_rdata_i[0U] 
                                                      >> 4U)) 
                                                    & ((~ 
                                                        (vlSelfRef.dma_rsp_rdata_i[1U] 
                                                         >> 4U)) 
                                                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_))) 
                                                   | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                                       >> 4U) 
                                                      & (IData)(p3_dma_operator_actcache_pow2__DOT___33974___DOT____VdfgRegularize_h2992638f_0_0))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01031_ 
        = (1U & (((vlSelfRef.dma_rsp_rdata_i[0U] >> 4U) 
                  & ((vlSelfRef.dma_rsp_rdata_i[1U] 
                      >> 4U) | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01030_))) 
                 | (IData)(p3_dma_operator_actcache_pow2__DOT___33974___DOT____VdfgRegularize_h2992638f_0_0)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33975___DOT____VdfgRegularize_h2992638f_0_0 
        = ((vlSelfRef.dma_rsp_rdata_i[1U] >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01032_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01034_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1536)) 
                     | (IData)(p3_dma_operator_actcache_pow2__DOT__net5591))) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01090_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01036_ 
        = (1U & ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01064_)) 
                      | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13954_))) 
                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01092_)))) 
                 | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT__net5591)) 
                    & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1536) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01064_) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01063_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13957_ 
        = (1U & ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01037_)) 
                      | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01064_) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13954_)) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01092_)))) 
                     & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01066_)) 
                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01065_)) 
                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01067_)))))) 
                 | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT__net5591)) 
                    & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01064_)) 
                           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01063_)) 
                              | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01037_))))) 
                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1536)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22723___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                  | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00903_) 
                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00887_))) 
                     | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00903_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00887_)))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                    | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b7__05d) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01708_))) 
                       | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b7__05d) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01708_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07639_ 
        = (1U & (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                        >> 6U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d)) 
                                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_)))) 
                      | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                              >> 6U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_)) 
                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 6U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_))) 
                            | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33991___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | (((~ (((vlSelfRef.dma_rsp_rdata_i[0U] 
                           >> 6U) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d)) 
                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_)))) 
                         | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                 >> 6U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_)) 
                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d))) 
                            | (((~ (vlSelfRef.dma_rsp_rdata_i[0U] 
                                    >> 6U)) & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d)) 
                                               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_))) 
                               | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                   >> 6U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33991___DOT____VdfgRegularize_h2992638f_0_0)))))) 
                     & (~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1787) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d)) 
                           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d)) 
                              & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1787)))))) 
                    | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_467) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966)) 
                          & (~ (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1787) 
                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d)) 
                                | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d)) 
                                   & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1787))))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00889_ 
        = (((vlSelfRef.dma_rsp_rdata_i[0U] >> 6U) & 
            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b8__05d) 
             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00888_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33991___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00890_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00905_)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14000_))) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00934_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14004_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00907_) 
                        & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00906_) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00934_)) 
                           | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                               >> 8U) & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b10__05d))))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14000_) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00905_)) 
                          | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00907_) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00906_))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03641_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b0__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))) 
                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b0__05d)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03642_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b10__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00067_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03643_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b11__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00068_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03644_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b12__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00069_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03645_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b13__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00070_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03646_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b14__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00071_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___03647_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b15__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))) 
                 | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5550) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00072_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08094_))));
}
