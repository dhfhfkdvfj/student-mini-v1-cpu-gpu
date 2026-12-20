// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_actcache_pow2.h for the primary calling header

#include "Vp3_dma_operator_actcache_pow2__pch.h"
#include "Vp3_dma_operator_actcache_pow2___024root.h"

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__1(Vp3_dma_operator_actcache_pow2___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache_pow2___024root___stl_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00516_;
    p3_dma_operator_actcache_pow2__DOT___00516_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00751_;
    p3_dma_operator_actcache_pow2__DOT___00751_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00753_;
    p3_dma_operator_actcache_pow2__DOT___00753_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00824_;
    p3_dma_operator_actcache_pow2__DOT___00824_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___00829_;
    p3_dma_operator_actcache_pow2__DOT___00829_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01934_;
    p3_dma_operator_actcache_pow2__DOT___01934_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___01939_;
    p3_dma_operator_actcache_pow2__DOT___01939_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___02553_;
    p3_dma_operator_actcache_pow2__DOT___02553_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___02554_;
    p3_dma_operator_actcache_pow2__DOT___02554_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___18358_;
    p3_dma_operator_actcache_pow2__DOT___18358_ = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_3;
    p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_3 = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_4;
    p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_4 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1201;
    __VdfgRegularize_hd87f99a1_1_1201 = 0;
    // Body
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02567_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02elow_plus__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02elow_plus__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02elow_plus__05b2__05d 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02552_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b2__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b2__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02552_)));
    p3_dma_operator_actcache_pow2__DOT___02553_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b2__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02552_));
    p3_dma_operator_actcache_pow2__DOT___02554_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02552_) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b2__05d) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b3__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08025_ 
        = (1U & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_331) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07952_)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08024_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13713_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07041_) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07042_) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07044_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07043_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07042_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07041_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00987_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00986_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00988_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b8__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b9__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00986_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00990_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b8__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b9__05d) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00986_) 
                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b10__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b11__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34431___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b5__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00693_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00695_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00710_) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00709_) 
                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00693_)) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00724_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00725_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01708_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01711_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_)) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1468) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1469)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1787 = (1U 
                                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1468)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13709_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5831 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13748_)) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13754_) 
                       | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b28__05d) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b29__05d))) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b38__05d)) 
                             | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b39__05d))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12671_ 
        = ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b24__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d))) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1207));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12685_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12681_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215)) 
           | ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b24__05d)) 
                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1207)) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1208)) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12684_) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1216)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12668_) 
                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1209)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5829 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14034_)) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14040_) 
                       | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b28__05d) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b29__05d))) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b38__05d)) 
                             | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b39__05d))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07931_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_331)) 
                    & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_)) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06002_))) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05838_)) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08024_) 
                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_479))) 
                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b2__05d))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13725_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13724_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13723_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13729_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13723_) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13724_) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13726_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34387___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14804_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05615_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05614_)) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05560_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)));
    p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_4 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00693_)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11481_))));
    p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_3 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00710_) 
                     & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00709_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00711_)))) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11481_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_374 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)) 
                                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06405_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_376 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06172_) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06405_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09370_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09369_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08429_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01964_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b4__05d)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01912_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01912_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01923_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01912_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b4__05d));
    p3_dma_operator_actcache_pow2__DOT___01939_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01912_) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13736_) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13737_)));
    p3_dma_operator_actcache_pow2__DOT___01934_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01912_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13736_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12637_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12634_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12636_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33999___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14803_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07718_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07717_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b1__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07717_))));
    __VdfgRegularize_hd87f99a1_1_1201 = ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_70))) 
                                         & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d) 
                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12652_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00875_ 
        = (((vlSelfRef.dma_rsp_rdata_i[0U] >> 1U) & 
            ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q__05b3__05d) 
             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14778_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33988___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00855_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00802_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00802_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00813_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00802_));
    p3_dma_operator_actcache_pow2__DOT___00829_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00802_) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14022_) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14023_)));
    p3_dma_operator_actcache_pow2__DOT___00824_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00802_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14022_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01739_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b2__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b2__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14801_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33885___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05455_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05453_))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05363_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05378_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05327_))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05377_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13880_ 
        = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1524) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1525));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13883_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01524_) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01523_))) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13881_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5592 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01528_)) 
                  | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01527_) 
                         & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01526_) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01617_)) 
                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01618_))) 
                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b38__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b38__05d))))) 
                 & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b39__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b39__05d))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13881_) 
                       | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01524_)) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01615_))) 
                          & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01616_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02464_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09376_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b4__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b4__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09376_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02459_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09376_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b4__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1815 = (1U 
                                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_663)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09376_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09435_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09376_)) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_665));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5913 
        = ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_660)) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09376_))) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_665));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1968 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ebf16_issue_w)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04587_ 
        = (1U & (~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ebf16_issue_w)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eoutput_bf16_final_w__05b15__05d))) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)) 
                       | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ebf16_issue_w))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28560___DOT____VdfgRegularize_h07f2ec71_0_2 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ebf16_issue_w)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_sticky));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32052___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01511_)) 
                   | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b22__05d) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b22__05d)))) 
                  & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b23__05d) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b23__05d)))) 
                 & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1521)) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01509_)) 
                        | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01600_))) 
                       & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01601_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13863_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01509_) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1521));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01445_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b1__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18334_)) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b1__05d))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33925___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09126_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01980_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01980_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01993_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01981_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01981_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01982_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01981_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01983_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b4__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b5__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01981_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1523 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13845_) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13869_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13853_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13845_) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_4)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13845_) 
               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_3)) 
              | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_2) 
                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_4) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32036___DOT____VdfgRegularize_h8d574aaa_0_3)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13857_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13856_) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01595_)) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01507_) 
               & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01506_) 
                   & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01505_) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01596_)) 
                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01597_))) 
                  | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b18__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b18__05d)))) 
              | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b19__05d) 
                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b19__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13860_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13834_)) 
            | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13835_))) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01503_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13856_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16331_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16328_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16329_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16330_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33704___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16332_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16328_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16329_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16330_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16328_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16330_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16329_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16328_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16329_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16330_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16328_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33704___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15971_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b30__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15969_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15970_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33632___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15972_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b30__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15969_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15970_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b30__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15970_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15969_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b30__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15969_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15970_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b30__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33632___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16106_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16103_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16104_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16105_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33659___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16107_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16103_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16104_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16105_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16103_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16105_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16104_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16103_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16104_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16105_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16103_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33659___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16226_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16223_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16224_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16225_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33683___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16227_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16223_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16224_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16225_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16223_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16225_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16224_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16223_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16224_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16225_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16223_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33683___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13842_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13838_)) 
                  | (~ (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01556_) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01647_)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01648_)))) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b11__05d) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b11__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5877 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06405_)) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02807_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5911) 
                    | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_685 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06165_) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___25605___DOT____VdfgRegularize_haf74d3d2_0_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2178 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___25605___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d));
    p3_dma_operator_actcache_pow2__DOT___00516_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b5__05d) 
                                                   | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b6__05d) 
                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b7__05d) 
                                                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04888_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04893_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b6__05d) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b7__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04888_)))));
    p3_dma_operator_actcache_pow2__DOT___18358_ = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b6__05d)) 
                                                      | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b7__05d)) 
                                                         | (~ 
                                                            (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00514_) 
                                                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04888_)) 
                                                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b5__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32657___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b6__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00766_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00750_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b8__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00749_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00767_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00749_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b8__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b8__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00749_)));
    p3_dma_operator_actcache_pow2__DOT___00751_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b8__05d) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b9__05d) 
                                                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00749_)));
    p3_dma_operator_actcache_pow2__DOT___00753_ = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b8__05d) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b9__05d) 
                                                      & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00749_) 
                                                         & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b10__05d) 
                                                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b11__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15856_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b1__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15853_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15854_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b1__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15854_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15853_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b1__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15853_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15854_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b1__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33603___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15855_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b1__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15853_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15854_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33603___DOT____VdfgRegularize_h2992638f_0_0));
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
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2175 = ((IData)(vlSelfRef.cmd_ready_o) 
                                                   & (IData)(vlSelfRef.cmd_valid_i));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072 
        = ((IData)(vlSelfRef.cmd_valid_i) & (IData)(vlSelfRef.cmd_ready_o));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22570___DOT____VdfgRegularize_h1de63879_0_0 
        = (1U & ((~ (IData)(vlSelfRef.cmd_ready_o)) 
                 | (IData)(vlSelfRef.cmd_valid_i)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00524_ 
        = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1626) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00526_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08466_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_529)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02erequant_out_valid_w))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5920 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02erequant_bad) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08434_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5514 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b3__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13010_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b3__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13010_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13003_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b31__05d)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b4__05d)) 
                       & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14053_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12997_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b31__05d) 
                    & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b4__05d)) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14053_)) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14053_)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02531_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b4__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b5__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14053_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02535_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14053_)) 
           & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b4__05d) 
                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b5__05d))) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14054_) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b8__05d) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eactivated_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17722_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17719_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17720_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17721_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17719_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17721_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17720_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17719_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17720_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17721_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17719_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34297___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14894_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17719_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17720_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17721_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34297___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24184___DOT____VdfgRegularize_h477fe037_0_1 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2063)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24287___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2063))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24173___DOT____VdfgRegularize_h477fe037_0_1 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2063)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24185___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08578_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24201___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08578_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24399___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08578_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24248___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08578_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24117___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08613_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24133___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08613_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24207___DOT____VdfgRegularize_h0366402a_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08613_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24182___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08613_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34398___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17969_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17970_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24253___DOT____VdfgRegularize_hbc897d8f_0_7 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08626_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24105___DOT____VdfgRegularize_hbc897d8f_0_3 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08626_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24166___DOT____VdfgRegularize_h477fe037_0_1 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08626_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24148___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08626_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34404___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17993_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17994_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18480_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b8__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00667_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05207_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b6__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b7__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05206_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18477_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b5__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05206_))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b6__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b7__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34412___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_product_w__05b1__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14805_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24313___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2066)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24176___DOT____VdfgRegularize_hbc897d8f_0_3 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2066)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24219___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2066))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24407___DOT____VdfgRegularize_h477fe037_0_1 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2066)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24392___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08652_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24233___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08652_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24428___DOT____VdfgRegularize_hbc897d8f_0_1 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08652_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24191___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08652_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24315___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08585_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24216___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08585_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24244___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08585_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24322___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08585_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24210___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08583_) 
                 | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24259___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08583_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24229___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08583_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24180___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08583_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08468_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02093_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02093_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02095_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02094_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02106_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02094_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02094_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02096_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b4__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b5__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02094_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24298___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08572_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24171___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08572_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24311___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08572_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24129___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08572_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24161___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08562_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24231___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08562_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24428___DOT____VdfgRegularize_hbc897d8f_0_3 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08562_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24163___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08562_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24212___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08591_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24147___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08591_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24101___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08591_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24333___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08591_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24090___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08574_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24122___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08574_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24372___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08574_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24442___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08574_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_2 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b26__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32657___DOT____VdfgRegularize_hbc897d8f_0_2 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b6__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32666___DOT____VdfgRegularize_hbc897d8f_0_2 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b8__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27951___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b11__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27957___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b13__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27963___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b15__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27969___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b17__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27975___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b19__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27984___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b21__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27991___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b23__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27997___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b25__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28004___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b27__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28010___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b29__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28069___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b7__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28076___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b9__05d) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5957));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23308___DOT____VdfgRegularize_h477fe037_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5966) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1260 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)) 
                                                      | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_481))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_482 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_481));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b11__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32528___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b13__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32541___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b15__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32553___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b17__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32565___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b19__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32592___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b23__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32604___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b25__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32614___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b27__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32626___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b29__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32649___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32664___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b7__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32673___DOT____VdfgRegularize_hbc897d8f_0_6 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b9__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32515___DOT____VdfgRegularize_hbc897d8f_0_5));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32654___DOT____VdfgRegularize_h8d574aaa_0_1 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_1)) 
                     & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b5__05d)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b4__05d)) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b4__05d)) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b5__05d))))) 
                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11685_) 
                    | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b5__05d))) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b5__05d)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32608___DOT____VdfgRegularize_hbc897d8f_0_7 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11685_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_7 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11685_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06409_ 
        = (1U & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2179) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                    | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_331))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5731 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2179)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23324___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2179)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05797_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15967_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b29__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15965_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15966_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33631___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15968_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b29__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15965_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15966_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b29__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15966_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15965_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b29__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15965_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15966_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b29__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33631___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16101_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16098_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16099_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16100_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33658___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16102_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16098_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16099_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16100_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16098_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16100_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16099_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16098_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16099_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16100_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16098_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33658___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17974_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18567_) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17970_) 
                & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17969_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17968_)) 
                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17968_)) 
                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17969_)))) 
               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17968_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17969_)))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18560_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18559_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17998_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18595_) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17994_) 
                & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17993_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17992_)) 
                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17992_)) 
                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17993_)))) 
               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17992_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17993_)))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18588_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18587_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16326_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16323_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16324_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16325_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33703___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16327_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16323_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16324_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16325_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16323_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16325_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16324_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16323_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16324_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16325_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16323_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33703___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16221_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16218_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16219_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16220_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33682___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16222_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16218_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16219_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16220_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16218_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16220_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16219_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16218_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16219_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16220_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16218_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33682___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12286_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1124))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12285_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17367_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18745_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18742_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18751_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18742_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18745_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18745_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18742_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15860_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b2__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15857_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15858_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b2__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15858_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15857_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b2__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15857_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15858_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33604___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15859_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b2__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15857_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15858_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33604___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___23310___DOT____VdfgRegularize_h8d574aaa_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07292_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                  & (~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07350_)) 
                         | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07351_))) 
                        & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d))))) 
                 | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07350_)) 
                         | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07351_))) 
                        & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)))) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07286_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5557 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d) 
            | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07286_)) 
               & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
                  | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_449) 
                     | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_450))))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07292_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07723_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07722_)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5714 
        = (1U & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05797_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_485 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06172_) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___22686___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5827 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___21979___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05839_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5851 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_)) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5897 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5746 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_359)) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20806___DOT____VdfgRegularize_h477fe037_0_0 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06235_ 
        = (1U & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                    & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___20489___DOT____VdfgRegularize_haf74d3d2_0_0 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_361 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05859_)) 
                                                     | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5825 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06405_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2174 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06211_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06172_)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06210_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1292 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b1__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06145_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08460_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02002_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_count_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eintermediate_count_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02002_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24136___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08657_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24205___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08657_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24395___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08657_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24263___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08657_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24285___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08580_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24240___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08580_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24214___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08580_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24253___DOT____VdfgRegularize_hbc897d8f_0_3 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08580_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24430___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2065))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24132___DOT____VdfgRegularize_h477fe037_0_1 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2065)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24437___DOT____VdfgRegularize_h477fe037_0_1 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2065)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24203___DOT____VdfgRegularize_h0366402a_0_2 
        = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2065)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24434___DOT____VdfgRegularize_h0366402a_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08597_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08551_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24096___DOT____VdfgRegularize_h477fe037_0_1 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08588_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08597_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24223___DOT____VdfgRegularize_h8d574aaa_0_2 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08597_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___24112___DOT____VdfgRegularize_h8d574aaa_0_2 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08548_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08597_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02016_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02003_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02003_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02004_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_intermediate__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02003_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02005_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08547_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02003_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15963_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b28__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15961_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15962_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33630___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15964_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b28__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15961_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15962_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b28__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15962_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15961_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b28__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15961_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15962_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b28__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33630___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16096_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16093_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16094_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16095_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33657___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16097_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16093_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16094_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16095_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16093_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16095_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16094_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16093_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16094_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16095_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16093_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33657___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16321_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16318_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16319_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16320_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33702___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16322_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16318_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16319_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16320_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16318_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16320_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16319_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16318_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16319_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16320_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16318_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33702___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02449_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b1__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b1__05d)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14809_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b1__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14809_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b1__05d))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b1__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b1__05d)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14809_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b1__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33996___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02439_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_exponent__05b1__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_pos__05b1__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14809_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33996___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16216_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16213_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16214_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16215_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33681___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16217_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16213_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16214_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16215_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16213_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16215_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16214_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16213_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16214_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16215_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16213_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33681___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14895_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17723_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17724_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17725_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17723_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17725_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17724_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17723_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17724_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17725_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17723_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34298___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14899_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17723_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17724_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17725_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34298___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16091_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16088_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16089_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16090_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33656___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16092_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16088_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16089_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16090_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16088_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16090_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16089_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16088_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16089_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16090_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16088_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33656___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15959_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b27__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15957_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15958_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33629___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15960_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b27__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15957_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15958_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b27__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15958_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15957_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b27__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15957_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15958_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b27__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33629___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16316_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16313_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16314_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16315_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33701___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16317_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16313_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16314_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16315_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16313_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16315_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16314_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16313_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16314_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16315_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16313_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33701___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16211_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16208_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16209_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16210_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33680___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16212_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16208_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16209_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16210_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16208_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16210_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16209_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16208_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16209_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16210_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16208_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33680___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00201_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01656_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01656_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00202_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01657_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b4__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01657_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01658_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b4__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01657_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01659_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b4__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q__05b5__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01657_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16086_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16083_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16084_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16085_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33655___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16087_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16083_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16084_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16085_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16083_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16085_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16084_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16083_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16084_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16085_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16083_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33655___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15955_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b26__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15953_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15954_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33628___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15956_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b26__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15953_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15954_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b26__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15954_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15953_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b26__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15953_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15954_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b26__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33628___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16311_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16308_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16309_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16310_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33700___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16312_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16308_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16309_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16310_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16308_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16310_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16309_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16308_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16309_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16310_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16308_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33700___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34157___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17318_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17319_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15863_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b3__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15861_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15862_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33605___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15864_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b3__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15861_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15862_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b3__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15862_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15861_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b3__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15861_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15862_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b3__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33605___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18618_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18613_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18617_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17936_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18617_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18613_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18613_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18617_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16206_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16203_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16204_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16205_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33679___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16207_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16203_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16204_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16205_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16203_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16205_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16204_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16203_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16204_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16205_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16203_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33679___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1668 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_)) 
                                                      & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1650 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1667 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1674 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b23__05d)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1627 = (
                                                   (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_)) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02560_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00525_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5819)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5819)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18418_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02561_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5819));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5607 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18945_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18945_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_262 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18945_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_261 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q__05b26__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18945_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16081_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16078_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16079_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16080_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33654___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16082_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16078_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16079_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16080_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16078_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16080_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16079_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16078_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16079_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16080_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16078_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33654___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15951_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b25__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15949_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15950_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33627___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15952_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b25__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15949_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15950_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b25__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15950_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15949_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b25__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15949_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15950_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b25__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33627___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16306_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16303_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16304_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16305_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33699___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16307_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16303_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16304_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16305_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16303_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16305_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16304_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16303_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16304_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16305_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16303_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33699___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15624_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15620_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15621_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15622_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15620_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15622_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15621_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15620_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15621_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15622_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15620_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33531___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15623_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15620_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15621_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15622_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33531___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15456_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15452_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15453_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15454_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15452_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15454_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15453_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15452_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15453_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15454_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15452_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33479___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15455_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15452_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15453_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15454_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33479___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15976_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15973_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15974_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15975_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33633___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15977_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15973_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15974_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15975_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15973_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15975_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15974_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15973_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15974_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15975_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15973_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33633___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16201_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16198_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16199_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16200_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33678___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16202_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16198_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16199_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16200_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16198_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16200_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16199_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16198_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16199_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16200_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16198_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33678___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14904_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17726_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17727_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17728_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34299___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14900_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17726_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17727_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17728_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17726_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17728_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17727_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17726_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17727_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17728_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17726_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34299___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16076_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16073_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16074_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16075_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33653___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16077_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16073_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16074_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16075_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16073_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16075_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16074_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16073_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16074_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16075_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16073_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33653___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14892_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14891_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33297___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14893_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14891_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14891_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14891_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33297___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14889_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14888_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33296___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14890_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14888_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14888_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14887_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14888_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33296___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15947_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b24__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15945_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15946_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33626___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15948_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b24__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15945_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15946_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b24__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15946_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15945_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b24__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15945_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15946_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b24__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33626___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15867_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b4__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15865_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15866_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33606___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15868_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b4__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15865_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15866_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b4__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15866_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15865_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b4__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15865_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15866_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b4__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33606___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16301_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16298_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16299_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16300_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33698___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16302_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16298_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16299_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16300_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16298_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16300_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16299_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16298_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16299_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16300_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16298_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33698___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14885_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14883_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14884_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33295___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14886_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14883_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14884_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14884_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14883_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14883_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14884_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14882_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33295___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00152_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00088_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b2__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00088_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00091_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00958_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00958_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00092_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13992_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b4__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b4__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13992_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00961_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13992_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q__05b4__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00964_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13992_)) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1545) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1546)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1765 = (1U 
                                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1545)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13992_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34278___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17674_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17675_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16196_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16193_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16194_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16195_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33677___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16197_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16193_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16194_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16195_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16193_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16195_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16194_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16193_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16194_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16195_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16193_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33677___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33564___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15743_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15744_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16071_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16068_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16069_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16070_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33652___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16072_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16068_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16069_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16070_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16068_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16070_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16069_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16068_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16069_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16070_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16068_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33652___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15943_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b23__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15941_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15942_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33625___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15944_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b23__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15941_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15942_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b23__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15942_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15941_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b23__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15941_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15942_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b23__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33625___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33512___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15575_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15576_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16296_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16293_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16294_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16295_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33697___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16297_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16293_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16294_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16295_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16293_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16295_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16294_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16293_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16294_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16295_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16293_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33697___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17149_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17146_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17147_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17148_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34103___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17150_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17146_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17147_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17148_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17146_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17148_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17147_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17146_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17147_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17148_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17146_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34103___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16066_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16063_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16064_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16065_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33651___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16067_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16063_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16064_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16065_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16063_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16065_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16064_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16063_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16064_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16065_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16063_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33651___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15981_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15978_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15979_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15980_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33634___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15982_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15978_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15979_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15980_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15978_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15980_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15979_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15978_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15979_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15980_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15978_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33634___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15939_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b22__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15937_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15938_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33624___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15940_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b22__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15937_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15938_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b22__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15938_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15937_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b22__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15937_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15938_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b22__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33624___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16291_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16288_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16289_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16290_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33696___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16292_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16288_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16289_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16290_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16288_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16290_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16289_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16288_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16289_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16290_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16288_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33696___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17767_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17764_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17765_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17766_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34313___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14906_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17764_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17765_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17766_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17764_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17766_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17765_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17764_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17765_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17766_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17764_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34313___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16041_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16038_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16039_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16040_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33646___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16042_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16038_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16039_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16040_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16038_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16040_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16039_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16038_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16039_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16040_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16038_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33646___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16191_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16188_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16189_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16190_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33676___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16192_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16188_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16189_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16190_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16188_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16190_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16189_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16188_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16189_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16190_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16188_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33676___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16266_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16263_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16264_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16265_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33691___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16267_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16263_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16264_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16265_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16263_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16265_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16264_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16263_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16264_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16265_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16263_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33691___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15871_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b5__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15869_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15870_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33607___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15872_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b5__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15869_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15870_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b5__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15870_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15869_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b5__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15869_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15870_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b5__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33607___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34156___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17313_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17314_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14880_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14877_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14878_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14879_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33294___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14881_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14877_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14878_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14879_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14877_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14879_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14878_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14877_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14878_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14879_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14877_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33294___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15919_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b17__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15917_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15918_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33619___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15920_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b17__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15917_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15918_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b17__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15918_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15917_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b17__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15917_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15918_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b17__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33619___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17555_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17551_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17552_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17553_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17551_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17553_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17552_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17551_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17552_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17553_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17551_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34245___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17554_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17551_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17552_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17553_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34245___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16061_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16058_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16059_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16060_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33650___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16062_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16058_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16059_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16060_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16058_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16060_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16059_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16058_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16059_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16060_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16058_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33650___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16046_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16043_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16044_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16045_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33647___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16047_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16043_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16044_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16045_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16043_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16045_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16044_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16043_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16044_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16045_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16043_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33647___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16036_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16033_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16034_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16035_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33645___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16037_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16033_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16034_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16035_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16033_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16035_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16034_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16033_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16034_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16035_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16033_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33645___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16271_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16268_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16269_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16270_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33692___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16272_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16268_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16269_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16270_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16268_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16270_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16269_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16268_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16269_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16270_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16268_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33692___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15935_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b21__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15933_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15934_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33623___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15936_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b21__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15933_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15934_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b21__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15934_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15933_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b21__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15933_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15934_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b21__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33623___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16286_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16283_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16284_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16285_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33695___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16287_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16283_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16284_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16285_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16283_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16285_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16284_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16283_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16284_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16285_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16283_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33695___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16261_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16258_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16259_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16260_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33690___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16262_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16258_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16259_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16260_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16258_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16260_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16259_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16258_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16259_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16260_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16258_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33690___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15915_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b16__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15913_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15914_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33618___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15916_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b16__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15913_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15914_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b16__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15914_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15913_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b16__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15913_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15914_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b16__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33618___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15923_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b18__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15921_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15922_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33620___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15924_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b18__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15921_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15922_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b18__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15922_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15921_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b18__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15921_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15922_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b18__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33620___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33563___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15739_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15740_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15986_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15983_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15984_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15985_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33635___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15987_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15983_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15984_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15985_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15983_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15985_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15984_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15983_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15984_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15985_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15983_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33635___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16186_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16183_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16184_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16185_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33675___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16187_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16183_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16184_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16185_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16183_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16185_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16184_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16183_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16184_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16185_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16183_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33675___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14909_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17729_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17730_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17731_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34300___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14905_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17729_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17730_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17731_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17729_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17731_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17730_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17729_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17730_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17731_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17729_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34300___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33511___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15571_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15572_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15875_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b6__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15873_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15874_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33608___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15876_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b6__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15873_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15874_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b6__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15874_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15873_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b6__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15873_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15874_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b6__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33608___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16051_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16048_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16049_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16050_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33648___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16052_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16048_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16049_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16050_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16048_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16050_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16049_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16048_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16049_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16050_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16048_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33648___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16056_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16053_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16054_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16055_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33649___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16057_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16053_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16054_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16055_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16053_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16055_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16054_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16053_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16054_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16055_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16053_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33649___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16162_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16158_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16159_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16160_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16158_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16160_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16159_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16158_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16159_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16160_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16158_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33670___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16161_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16158_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16159_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16160_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33670___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16232_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16228_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16229_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16230_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16228_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16230_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16229_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16228_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16229_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16230_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16228_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33684___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16231_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16228_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16229_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16230_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33684___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15927_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b19__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15925_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15926_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33621___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15928_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b19__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15925_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15926_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b19__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15926_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15925_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b19__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15925_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15926_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b19__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33621___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15931_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b20__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15929_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15930_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33622___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15932_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b20__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15929_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15930_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b20__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15930_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15929_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b20__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15929_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15930_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b20__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33622___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16276_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16273_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16274_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16275_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33693___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16277_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16273_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16274_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16275_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16273_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16275_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16274_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16273_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16274_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16275_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16273_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33693___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16031_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16028_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16029_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16030_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33644___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16032_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16028_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16029_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16030_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16028_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16030_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16029_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16028_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16029_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16030_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16028_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33644___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16281_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16278_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16279_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16280_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33694___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16282_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16278_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16279_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16280_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16278_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16280_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16279_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16278_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16279_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16280_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16278_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33694___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15991_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15988_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15989_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15990_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33636___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15992_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15988_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15989_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15990_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15988_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15990_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15989_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15988_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15989_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15990_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15988_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33636___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15911_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b15__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15909_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15910_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33617___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15912_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b15__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15909_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15910_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b15__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15910_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15909_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b15__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15909_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15910_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b15__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33617___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34401___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17981_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17982_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34277___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17670_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17671_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16181_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16178_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16179_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16180_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33674___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16182_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16178_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16179_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16180_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16178_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16180_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16179_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16178_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16179_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16180_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16178_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33674___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16256_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16253_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16254_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16255_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33689___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16257_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16253_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16254_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16255_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16253_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16255_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16254_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16253_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16254_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16255_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16253_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33689___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16156_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16153_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16154_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16155_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33669___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16157_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16153_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16154_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16155_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16153_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16155_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16154_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16153_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16154_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16155_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16153_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33669___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15879_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b7__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15877_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15878_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33609___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15880_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b7__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15877_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15878_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b7__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15878_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15877_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b7__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15877_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15878_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b7__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33609___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32202___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01041_)) 
             | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01068_))) 
            & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01069_))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13964_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16026_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16023_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16024_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16025_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33643___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16027_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16023_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16024_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16025_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16023_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16025_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16024_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16023_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16024_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16025_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16023_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33643___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16167_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16163_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16164_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16165_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16163_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16165_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16164_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16163_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16164_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16165_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16163_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33671___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16166_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16163_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16164_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16165_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33671___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15907_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b14__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15905_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15906_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33616___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15908_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b14__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15905_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15906_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b14__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15906_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15905_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b14__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15905_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15906_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b14__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33616___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16251_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16248_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16249_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16250_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33688___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16252_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16248_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16249_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16250_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16248_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16250_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16249_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16248_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16249_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16250_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16248_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33688___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16021_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16018_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16019_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16020_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33642___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16022_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16018_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16019_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16020_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16018_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16020_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16019_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16018_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16019_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16020_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16018_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33642___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14875_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14872_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14873_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14874_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33293___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14876_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14872_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14873_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14874_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14872_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14874_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14873_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14872_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14873_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14874_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14872_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33293___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16246_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16243_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16244_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16245_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33687___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16247_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16243_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16244_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16245_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16243_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16245_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16244_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16243_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16244_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16245_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16243_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33687___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15903_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b13__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15901_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15902_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33615___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15904_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b13__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15901_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15902_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b13__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15902_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15901_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b13__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15901_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15902_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b13__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33615___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16176_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16173_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16174_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16175_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33673___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16177_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16173_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16174_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16175_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16173_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16175_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16174_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16173_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16174_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16175_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16173_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33673___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16172_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16168_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16169_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16170_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16168_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16170_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16169_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16168_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16169_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16170_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16168_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33672___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16171_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16168_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16169_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16170_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33672___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33562___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15735_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15736_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16151_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16148_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16149_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16150_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33668___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16152_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16148_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16149_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16150_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16148_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16150_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16149_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16148_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16149_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16150_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16148_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33668___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15996_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15993_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15994_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15995_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33637___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15997_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15993_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15994_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15995_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15993_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15995_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15994_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15993_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15994_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15995_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15993_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33637___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33510___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15567_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15568_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16016_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16013_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16014_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16015_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33641___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16017_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16013_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16014_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16015_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16013_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16015_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16014_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16013_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16014_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16015_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16013_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33641___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16112_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16108_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16109_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16110_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16108_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16110_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16109_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16108_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16109_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16110_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16108_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33660___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16111_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16108_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16109_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16110_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33660___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15883_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b8__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15881_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15882_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33610___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15884_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b8__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15881_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15882_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b8__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15882_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15881_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b8__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15881_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15882_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b8__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33610___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15899_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b12__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15897_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15898_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33614___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15900_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b12__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15897_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15898_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b12__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15898_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15897_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b12__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15897_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15898_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b12__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33614___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17771_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17768_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17769_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17770_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34314___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14911_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17768_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17769_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17770_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17768_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17770_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17769_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17768_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17769_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17770_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17768_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34314___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16146_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16143_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16144_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16145_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33667___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16147_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16143_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16144_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16145_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16143_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16145_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16144_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16143_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16144_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16145_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16143_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33667___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16241_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16238_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16239_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16240_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33686___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16242_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16238_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16239_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16240_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16238_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16240_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16239_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16238_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16239_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16240_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16238_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33686___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16141_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16138_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16139_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16140_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33666___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16142_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16138_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16139_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16140_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16138_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16140_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16139_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16138_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16139_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16140_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16138_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33666___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15629_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15625_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15626_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15627_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15625_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15627_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15626_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15625_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15626_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15627_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15625_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33532___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15628_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15625_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15626_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15627_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33532___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18016_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_w__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15461_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15457_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15458_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15459_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15457_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15459_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15458_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15457_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15458_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15459_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15457_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33480___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15460_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15457_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15458_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15459_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33480___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34276___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17666_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17667_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16001_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15998_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15999_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16000_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33638___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16002_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15998_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15999_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16000_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15998_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16000_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15999_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15998_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15999_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16000_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15998_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33638___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14914_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17732_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17733_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17734_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34301___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14910_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17732_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17733_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17734_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17732_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17734_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17733_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17732_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17733_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17734_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17732_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34301___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15887_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b9__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15885_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15886_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33611___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15888_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b9__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15885_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15886_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b9__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15886_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15885_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b9__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15885_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15886_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b9__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33611___DOT____VdfgRegularize_h2992638f_0_0)))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16011_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16008_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16009_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16010_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33640___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16012_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16008_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16009_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16010_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16008_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16010_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16009_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16008_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16009_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16010_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16008_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33640___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17986_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18632_) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17982_) 
                & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17981_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17980_)) 
                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17980_)) 
                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17981_)))) 
               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17980_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17981_)))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18625_) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18624_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33561___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15731_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15732_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15895_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b11__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15893_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15894_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33613___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15896_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b11__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15893_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15894_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b11__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15894_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15893_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b11__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15893_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15894_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b11__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33613___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16006_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16003_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16004_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16005_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33639___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16007_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16003_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16004_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16005_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16003_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16005_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16004_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16003_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16004_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16005_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16003_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33639___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16236_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16233_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16234_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16235_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33685___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16237_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16233_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16234_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16235_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16233_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16235_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16234_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16233_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16234_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16235_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16233_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33685___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33509___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15563_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15564_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15891_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b10__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15889_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15890_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33612___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15892_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b10__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15889_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15890_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b10__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15890_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15889_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b10__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15889_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15890_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q__05b10__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33612___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16136_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16133_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16134_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16135_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33665___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16137_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16133_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16134_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16135_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16133_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16135_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16134_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16133_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16134_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16135_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16133_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33665___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16117_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16113_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16114_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16115_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16113_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16115_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16114_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16113_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16114_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16115_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16113_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33661___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16116_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16113_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16114_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16115_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33661___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14870_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14867_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14868_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14869_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33292___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14871_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14867_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14868_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14869_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14867_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14869_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14868_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14867_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14868_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14869_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14867_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33292___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17144_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17141_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17142_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17143_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34102___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17145_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17141_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17142_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17143_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17141_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17143_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17142_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17141_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17142_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17143_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17141_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34102___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33902___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14798_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14785_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33957___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14785_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14797_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17473_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18671_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18712_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18713_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18712_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18671_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18671_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18712_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34275___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17662_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17663_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14979_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17772_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17773_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17774_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34315___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14916_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17772_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17773_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17774_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17772_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17774_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17773_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17772_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17773_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17774_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17772_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34315___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33560___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15727_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15728_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16122_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16118_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16119_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16120_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16118_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16120_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16119_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16118_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16119_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16120_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16118_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33662___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16121_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16118_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16119_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16120_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33662___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16131_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16128_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16129_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16130_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33664___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16132_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16128_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16129_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16130_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16128_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16130_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16129_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16128_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16129_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16130_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16128_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33664___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33508___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15559_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15560_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14919_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17735_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17736_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17737_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34302___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14915_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17735_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17736_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17737_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17735_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17737_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17736_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17735_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17736_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17737_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17735_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34302___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16127_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16123_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16124_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16125_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16123_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16125_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16124_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16123_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16124_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16125_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16123_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33663___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16126_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16123_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16124_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16125_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33663___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15114_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17897_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17898_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34358___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15111_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17897_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17898_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17898_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17897_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17897_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17898_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34358___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34155___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17308_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17309_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34274___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17658_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17659_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33559___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15723_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15724_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14865_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14862_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14863_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14864_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33291___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14866_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14862_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14863_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14864_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14862_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14864_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14863_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14862_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14863_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14864_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14862_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33291___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33507___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15555_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15556_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17859_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17856_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17857_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17858_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17856_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17858_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17857_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17856_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17857_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17858_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17856_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34345___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15060_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17856_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17857_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17858_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34345___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17560_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17556_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17557_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17558_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17556_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17558_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17557_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17556_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17557_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17558_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17556_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34246___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17559_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17556_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17557_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17558_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34246___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14984_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17775_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17776_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17777_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34316___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14921_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17775_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17776_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17777_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17775_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17777_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17776_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17775_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17776_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17777_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17775_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34316___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34273___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17654_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17655_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14860_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14857_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14858_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14859_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33290___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14861_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14857_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14858_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14859_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14857_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14859_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14858_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14857_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14858_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14859_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14857_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33290___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14924_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17738_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17739_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17740_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34303___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14920_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17738_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17739_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17740_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17738_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17740_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17739_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17738_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17739_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17740_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17738_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34303___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15633_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15630_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15631_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15632_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33533___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15634_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15630_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15631_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15632_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15630_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15632_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15631_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15630_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15631_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15632_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15630_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33533___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14855_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14852_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14853_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14854_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33289___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14856_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14852_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14853_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14854_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14852_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14854_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14853_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14852_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14853_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14854_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14852_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33289___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15110_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17893_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17894_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17895_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34357___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15107_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17893_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17894_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17895_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17893_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17895_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17894_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17893_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17894_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17895_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17893_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34357___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15684_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15682_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15683_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33544___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15685_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15682_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15683_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15683_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15682_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15682_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15683_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33544___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15465_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15462_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15463_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15464_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33481___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15466_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15462_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15463_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15464_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15462_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15464_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15463_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15462_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15463_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15464_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15462_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33481___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15034_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17806_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17807_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34326___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14970_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17806_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17807_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17807_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17806_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17806_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17807_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34326___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15516_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15514_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15515_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33492___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15517_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15514_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15515_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15515_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15514_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15514_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15515_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33492___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14850_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14847_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14848_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14849_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33288___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14851_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14847_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14848_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14849_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14847_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14849_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14848_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14847_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14848_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14849_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14847_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33288___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15029_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17802_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17803_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17804_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34325___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14966_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17802_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17803_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17804_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17802_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17804_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17803_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17802_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17803_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17804_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17802_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34325___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14845_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14842_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14843_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14844_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33287___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14846_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14842_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14843_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14844_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14842_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14844_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14843_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14842_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14843_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14844_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14842_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33287___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14840_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14837_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14838_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14839_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33286___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14841_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14837_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14838_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14839_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14837_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14839_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14838_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14837_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14838_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14839_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14837_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33286___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15659_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15656_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15657_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15658_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33539___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15660_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15656_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15657_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15658_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15656_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15658_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15657_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15656_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15657_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15658_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15656_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33539___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14981_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17811_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17812_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17813_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17811_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17813_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17812_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17811_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17812_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17813_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17811_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34329___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14985_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17811_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17812_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17813_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34329___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15679_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15676_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15677_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15678_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33543___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15680_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15676_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15677_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15678_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15676_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15678_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15677_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15676_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15677_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15678_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15676_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33543___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14835_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14832_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14833_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14834_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33285___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14836_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14832_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14833_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14834_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14832_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14834_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14833_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14832_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14833_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14834_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14832_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33285___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15049_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17851_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17852_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34342___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15046_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17851_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17852_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17852_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17851_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17851_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17852_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34342___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15491_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15488_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15489_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15490_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33487___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15492_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15488_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15489_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15490_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15488_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15490_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15489_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15488_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15489_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15490_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15488_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33487___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15106_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17890_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17891_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17892_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34356___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15103_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17890_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17891_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17892_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17890_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17892_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17891_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17890_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17891_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17892_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17890_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34356___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14989_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17778_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17779_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17780_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34317___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14926_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17778_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17779_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17780_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17778_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17780_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17779_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17778_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17779_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17780_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17778_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34317___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15511_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15508_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15509_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15510_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33491___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15512_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15508_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15509_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15510_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15508_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15510_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15509_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15508_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15509_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15510_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15508_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33491___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14929_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17741_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17742_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17743_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34304___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14925_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17741_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17742_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17743_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17741_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17743_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17742_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17741_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17742_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17743_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17741_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34304___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15024_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17799_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17800_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17801_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34324___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14961_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17799_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17800_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17801_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17799_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17801_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17800_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17799_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17800_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17801_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17799_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34324___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15697_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15693_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15694_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15695_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15693_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15695_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15694_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15693_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15694_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15695_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15693_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33547___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15696_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15693_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15694_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15695_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33547___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14999_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17784_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17785_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17786_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34319___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14936_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17784_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17785_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17786_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17784_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17786_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17785_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17784_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17785_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17786_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17784_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34319___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15118_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17900_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34359___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15115_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17900_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17900_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17900_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34359___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15122_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17901_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34360___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15119_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17901_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17901_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17899_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17901_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17896_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34360___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15045_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17847_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17848_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17849_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34341___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15041_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17847_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17848_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17849_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17847_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17849_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17848_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17847_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17848_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17849_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17847_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34341___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14939_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17747_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17748_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17749_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34306___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14935_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17747_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17748_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17749_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17747_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17749_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17748_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17747_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17748_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17749_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17747_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34306___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15004_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17787_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17788_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17789_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34320___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14941_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17787_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17788_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17789_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17787_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17789_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17788_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17787_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17788_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17789_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17787_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34320___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15529_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15525_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15526_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15527_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15525_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15527_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15526_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15525_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15526_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15527_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15525_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33495___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15528_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15525_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15526_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15527_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33495___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15638_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15635_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15636_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15637_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33534___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15639_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15635_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15636_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15637_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15635_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15637_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15636_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15635_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15636_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15637_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15635_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33534___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14994_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17781_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17782_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17783_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34318___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14931_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17781_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17782_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17783_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17781_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17783_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17782_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17781_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17782_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17783_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17781_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34318___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14944_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17750_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17751_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17752_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34307___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14940_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17750_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17751_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17752_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17750_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17752_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17751_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17750_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17751_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17752_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17750_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34307___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17610_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17607_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17608_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17609_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34257___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17611_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17607_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17608_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17609_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17607_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17609_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17608_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17607_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17608_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17609_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17607_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34257___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15102_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17887_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17888_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17889_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34355___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15099_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17887_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17888_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17889_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17887_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17889_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17888_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17887_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17888_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17889_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17887_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34355___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15040_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17844_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17845_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17846_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34340___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15036_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17844_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17845_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17846_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17844_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17846_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17845_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17844_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17845_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17846_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17844_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34340___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14934_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17744_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17745_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17746_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34305___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14930_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17744_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17745_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17746_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17744_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17746_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17745_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17744_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17745_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17746_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17744_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34305___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15470_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15467_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15468_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15469_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33482___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15471_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15467_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15468_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15469_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15467_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15469_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15468_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15467_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15468_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15469_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15467_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33482___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15035_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17841_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17842_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17843_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34339___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15031_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17841_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17842_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17843_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17841_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17843_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17842_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17841_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17842_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17843_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17841_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34339___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15674_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15671_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15672_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15673_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33542___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15675_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15671_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15672_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15673_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15671_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15673_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15672_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15671_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15672_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15673_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15671_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33542___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14830_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14827_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14828_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14829_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33284___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14831_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14827_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14828_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14829_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14827_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14829_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14828_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14827_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14828_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14829_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14827_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33284___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05109_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02420_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05689_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)) 
                  & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b2__05d)) 
                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)) 
                           & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b3__05d)))))) 
                 | (((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b2__05d)) 
                         & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)) 
                            & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b3__05d))))) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02435_)) 
                    | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02420_)) 
                            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b3__05d)) 
                           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b3__05d)) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02420_)))) 
                       & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b2__05d)) 
                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d)) 
                                & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b3__05d)))))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_87 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b21__05d) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02435_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02422_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02421_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02436_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02421_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b4__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b4__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02421_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02423_ 
        = ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b4__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b5__05d))) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02421_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15098_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17884_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17885_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17886_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34354___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15095_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17884_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17885_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17886_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17884_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17886_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17885_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17884_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17885_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17886_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17884_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34354___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15506_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15503_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15504_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15505_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33490___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15507_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15503_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15504_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15505_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15503_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15505_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15504_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15503_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15504_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15505_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15503_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33490___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15030_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17838_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17839_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17840_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34338___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15026_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17838_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17839_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17840_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17838_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17840_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17839_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17838_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17839_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17840_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17838_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34338___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15094_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17881_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17882_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17883_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34353___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15091_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17881_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17882_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17883_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17881_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17883_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17882_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17881_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17882_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17883_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17881_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34353___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34370___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17928_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17929_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17628_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17624_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17625_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17626_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17624_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17626_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17625_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17624_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17625_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17626_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17624_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34261___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17627_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17624_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17625_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17626_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34261___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18695_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18687_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18694_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17209_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18694_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18687_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18687_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18694_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15090_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17878_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17879_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17880_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34352___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15087_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17878_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17879_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17880_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17878_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17880_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17879_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17878_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17879_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17880_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17878_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34352___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14949_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17753_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17754_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17755_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34308___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14945_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17753_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17754_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17755_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17753_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17755_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17754_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17753_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17754_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17755_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17753_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34308___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15019_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17796_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17797_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17798_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34323___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14956_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17796_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17797_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17798_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17796_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17798_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17797_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17796_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17797_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17798_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17796_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34323___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15664_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15661_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15662_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15663_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33540___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15665_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15661_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15662_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15663_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15661_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15663_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15662_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15661_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15662_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15663_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15661_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33540___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15065_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17860_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17861_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17862_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34346___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15061_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17860_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17861_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17862_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17860_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17862_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17861_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17860_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17861_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17862_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17860_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34346___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14986_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17814_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17815_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17816_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17814_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17816_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17815_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17814_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17815_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17816_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17814_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34330___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14990_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17814_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17815_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17816_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34330___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15009_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17790_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17791_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17792_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34321___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14946_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17790_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17791_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17792_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17790_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17792_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17791_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17790_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17791_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17792_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17790_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34321___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17605_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17602_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17603_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17604_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34256___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17606_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17602_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17603_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17604_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17602_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17604_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17603_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17602_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17603_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17604_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17602_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34256___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15669_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15666_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15667_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15668_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33541___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15670_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15666_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15667_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15668_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15666_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15668_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15667_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15666_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15667_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15668_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15666_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33541___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15496_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15493_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15494_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15495_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33488___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15497_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15493_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15494_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15495_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15493_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15495_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15494_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15493_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15494_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15495_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15493_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33488___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15086_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17875_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17876_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17877_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34351___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15083_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17875_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17876_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17877_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17875_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17877_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17876_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17875_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17876_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17877_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17875_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34351___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14996_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17820_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17821_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17822_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17820_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17822_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17821_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17820_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17821_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17822_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17820_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34332___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15000_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17820_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17821_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17822_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34332___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15501_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15498_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15499_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15500_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33489___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15502_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15498_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15499_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15500_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15498_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15500_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15499_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15498_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15499_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15500_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15498_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33489___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14995_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17817_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17818_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17819_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34331___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14991_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17817_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17818_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17819_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17817_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17819_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17818_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17817_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17818_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17819_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17817_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34331___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15643_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15640_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15641_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15642_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33535___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15644_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15640_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15641_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15642_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15640_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15642_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15641_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15640_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15641_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15642_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15640_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33535___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14954_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17756_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17757_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17758_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34309___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14950_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17756_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17757_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17758_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17756_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17758_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17757_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17756_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17757_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17758_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17756_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34309___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15025_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17835_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17836_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17837_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34337___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15021_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17835_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17836_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17837_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17835_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17837_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17836_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17835_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17836_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17837_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17835_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34337___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17565_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17561_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17562_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17563_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17561_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17563_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17562_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17561_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17562_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17563_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17561_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34247___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17564_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17561_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17562_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17563_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34247___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14820_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14817_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14818_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14819_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33282___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14821_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14817_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14818_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14819_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14817_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14819_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14818_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14817_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14818_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14819_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14817_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33282___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15014_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17793_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17794_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17795_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34322___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14951_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17793_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17794_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17795_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17793_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17795_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17794_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17793_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17794_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17795_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17793_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34322___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15475_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15472_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15473_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15474_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33483___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15476_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15472_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15473_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15474_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15472_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15474_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15473_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15472_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15473_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15474_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15472_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33483___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15001_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17823_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17824_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17825_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17823_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17825_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17824_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17823_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17824_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17825_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17823_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34333___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15005_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17823_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17824_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17825_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34333___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14825_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14822_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14823_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14824_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33283___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14826_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14822_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14823_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14824_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14822_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14824_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14823_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14822_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14823_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14824_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14822_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33283___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15688_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15687_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33545___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15689_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15687_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15687_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15687_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33545___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15691_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15690_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33546___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15692_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15690_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15690_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15686_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15690_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15681_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33546___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17590_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17587_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17588_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17589_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34253___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17591_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17587_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17588_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17589_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17587_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17589_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17588_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17587_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17588_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17589_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17587_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34253___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17139_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17136_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17137_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17138_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34101___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17140_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17136_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17137_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17138_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17136_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17138_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17137_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17136_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17137_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17138_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17136_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34101___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17600_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17597_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17598_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17599_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34255___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17601_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17597_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17598_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17599_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17597_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17599_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17598_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17597_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17598_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17599_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17597_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34255___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15520_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15519_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33493___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15521_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15519_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15519_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15519_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33493___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15523_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15522_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33494___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15524_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15522_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15522_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15518_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15522_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15513_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33494___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15082_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17872_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17873_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17874_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34350___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15079_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17872_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17873_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17874_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17872_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17874_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17873_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17872_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17873_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17874_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17872_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34350___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34154___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17304_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17305_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17595_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17592_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17593_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17594_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34254___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17596_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17592_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17593_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17594_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17592_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17594_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17593_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17592_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17593_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17594_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17592_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34254___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15070_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17863_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17864_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17865_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34347___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15066_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17863_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17864_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17865_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17863_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17865_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17864_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17863_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17864_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17865_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17863_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34347___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17477_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18674_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18714_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18715_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18714_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18674_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18674_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18714_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17575_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17571_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17572_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17573_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17571_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17573_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17572_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17571_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17572_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17573_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17571_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34249___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17574_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17571_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17572_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17573_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34249___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17570_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17566_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17567_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17568_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17566_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17568_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17567_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17566_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17567_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17568_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17566_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34248___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17569_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17566_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17567_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17568_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34248___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15020_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17832_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17833_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17834_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34336___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15016_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17832_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17833_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17834_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17832_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17834_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17833_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17832_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17833_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17834_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17832_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34336___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34029___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16819_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16820_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15006_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17826_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17827_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17828_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17826_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17828_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17827_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17826_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17827_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17828_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17826_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34334___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15010_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17826_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17827_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17828_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34334___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15078_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17869_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17870_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17871_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34349___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15075_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17869_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17870_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17871_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17869_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17871_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17870_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17869_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17870_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17871_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17869_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34349___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15015_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17829_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17830_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17831_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34335___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15011_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17829_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17830_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17831_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17829_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17831_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17830_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17829_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17830_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17831_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17829_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34335___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17079_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17076_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17077_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17078_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34089___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17080_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17076_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17077_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17078_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17076_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17078_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17077_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17076_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17077_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17078_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17076_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34089___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15074_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17866_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17867_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17868_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34348___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15071_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17866_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17867_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17868_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17866_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17868_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17867_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17866_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17867_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17868_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17866_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34348___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16791_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16788_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16789_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16790_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34021___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16792_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16788_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16789_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16790_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16788_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16790_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16789_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16788_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16789_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16790_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16788_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34021___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15053_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17854_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34343___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15050_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17854_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17854_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17854_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34343___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15057_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17855_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34344___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15054_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17855_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17855_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17853_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17855_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17850_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34344___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29228___DOT____VdfgRegularize_h8d574aaa_0_4 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12688_)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02emagnitude_q__05b25__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12704_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12695_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05604_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05602_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04983_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12716_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05602_)) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12634_) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12652_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12709_ 
        = (1U & (((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05641_)) 
                         & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12655_))))) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)) 
                 | ((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12700_)) 
                        | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12702_) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b1__05d)))) 
                    & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                          & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05641_)) 
                             & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12655_))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12646_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05596_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05641_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05657_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05656_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05596_)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12718_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05578_)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12656_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12640_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1953 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12561_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29071___DOT____VdfgRegularize_hbc897d8f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_42 = (1U 
                                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                                                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_45 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_43 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_44 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16773_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16770_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16771_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16772_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34016___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16774_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16770_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16771_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16772_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16770_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16772_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16771_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16770_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16771_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16772_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16770_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34016___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17615_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17612_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17613_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34258___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17616_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17612_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17613_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17612_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17613_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17612_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17613_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17614_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17612_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34258___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17622_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17621_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1682)) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34259___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17619_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17617_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1682)) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34259___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17620_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17617_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1683)) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17617_)) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1684)) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17617_)) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1685)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17617_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34259___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17623_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17621_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1683)) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17621_)) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1684)) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17621_)) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1685)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17621_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34259___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17134_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17131_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17132_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17133_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34100___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17135_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17131_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17132_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17133_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17131_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17133_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17132_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17131_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17132_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17133_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17131_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34100___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15647_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15646_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33536___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15648_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15646_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15646_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15646_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q__05b7__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33536___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34153___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17300_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17301_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17075_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17071_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17072_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17073_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17071_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17073_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17072_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17071_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17072_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17073_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17071_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34088___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17074_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17071_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17072_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17073_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34088___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15479_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15478_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33484___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15480_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15478_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15478_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15478_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edata_rsp_up_weight_i__05b7__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33484___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16978_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16975_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16976_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16977_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34062___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16979_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16975_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16976_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16977_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16975_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16977_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16976_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16975_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16976_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16977_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16975_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34062___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17481_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18678_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18716_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17416_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18716_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18678_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18678_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18716_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18760_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18759_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18679_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18679_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18759_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17418_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18679_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18759_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16796_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b2__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16793_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16794_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b2__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16794_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16793_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b2__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16793_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16794_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b2__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34022___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16795_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b2__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16793_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16794_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34022___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15651_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15650_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33537___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15652_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15650_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15650_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15650_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33537___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15654_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15653_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33538___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15655_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15653_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15653_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15649_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15653_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15645_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33538___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15039_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17809_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34327___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14973_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17809_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17809_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17809_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34327___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15044_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17810_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34328___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14976_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17810_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17810_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17808_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17810_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17805_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34328___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15483_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15482_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33485___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15484_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15482_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15482_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15482_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33485___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15486_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15485_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33486___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15487_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15485_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15485_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15481_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15485_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15477_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33486___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14959_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17760_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34310___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14955_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17760_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17760_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17760_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eup_q11_q__05b15__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34310___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16803_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b4__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16801_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16802_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34024___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16804_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b4__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16801_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16802_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b4__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16802_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16801_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b4__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16801_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16802_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b4__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34024___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12194_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b25__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1102 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_) 
                                                   | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12277_) 
                                                      | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b24__05d) 
                                                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18457_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_2214 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_115 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_114 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_100 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_113 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16800_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b3__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16797_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16798_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b3__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16798_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16797_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b3__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16797_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16798_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b3__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34023___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16799_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q__05b3__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16797_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16798_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34023___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17070_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17066_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17067_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17068_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17066_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17068_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17067_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17066_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17067_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17068_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17066_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34087___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17069_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17066_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17067_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17068_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34087___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17129_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17126_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17127_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17128_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34099___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17130_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17126_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17127_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17128_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17126_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17128_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17127_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17126_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17127_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17128_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17126_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34099___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34152___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17296_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17297_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14964_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17762_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34311___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14960_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17762_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17762_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17762_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34311___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14969_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17763_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34312___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14965_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17763_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17763_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17761_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17763_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17759_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34312___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17579_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17576_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17576_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17576_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34250___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17578_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_weight_q__05b7__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17576_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17577_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34250___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17583_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17580_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1679)) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17580_)) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1680)) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17580_)) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1681)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17580_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34251___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17582_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17580_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1678)) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34251___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17586_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17584_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1679)) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17584_)) 
               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1680)) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17584_)) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1681)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17584_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34251___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17585_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17584_) 
            & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1678)) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34251___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16973_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16970_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16971_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16972_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34061___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16974_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16970_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16971_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16972_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16970_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16972_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16971_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16970_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16971_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16972_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16970_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34061___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17919_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_w__05b0__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__matrix_size_w__05b1__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16853_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16850_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16851_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16852_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34037___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16854_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16850_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16851_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16852_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16850_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16852_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16851_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16850_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16851_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16852_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16850_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34037___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17065_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17061_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17062_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17063_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17061_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17063_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17062_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17061_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17062_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17063_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17061_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34086___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17064_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17061_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17062_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17063_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34086___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17124_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17121_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17122_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17123_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34098___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17125_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17121_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17122_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17123_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17121_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17123_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17122_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17121_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17122_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17123_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17121_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34098___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34151___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17292_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17293_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1180 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_) 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_75 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05004_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_74 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_)) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_77 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_) 
                                                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18346_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18347_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02780_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_76 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_) 
                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5785 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02482_)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_40 = (1U 
                                                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b0__05d)) 
                                                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02483_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___04898_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02781_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02781_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5802 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02781_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02781_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02783_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02782_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02484_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b4__05d) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02782_)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02782_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b4__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16908_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16905_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16906_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16907_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34048___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16909_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16905_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16906_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16907_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16905_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16907_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16906_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16905_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16906_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16907_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16905_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34048___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16968_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16965_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16966_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16967_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34060___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16969_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16965_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16966_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16967_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16965_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16967_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16966_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16965_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16966_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16967_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16965_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34060___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17060_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17056_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17057_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17058_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17056_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17058_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17057_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17056_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17057_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17058_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17056_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34085___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17059_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17056_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17057_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17058_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34085___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16963_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16960_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16961_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16962_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34059___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16964_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16960_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16961_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16962_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16960_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16962_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16961_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16960_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16961_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16962_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16960_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34059___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16903_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16900_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16901_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16902_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34047___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16904_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16900_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16901_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16902_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16900_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16902_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16901_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16900_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16901_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16902_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16900_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34047___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17119_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17116_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17117_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17118_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34097___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17120_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17116_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17117_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17118_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17116_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17118_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17117_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17116_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17117_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17118_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17116_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34097___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17055_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17051_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17052_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17053_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17051_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17053_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17052_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17051_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17052_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17053_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17051_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34084___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17054_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17051_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17052_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17053_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34084___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34150___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17288_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17289_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16898_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16895_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16896_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16897_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34046___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16899_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16895_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16896_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16897_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16895_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16897_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16896_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16895_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16896_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16897_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16895_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34046___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17050_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17046_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17047_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17048_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17046_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17048_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17047_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17046_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17047_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17048_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17046_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34083___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17049_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17046_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17047_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17048_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34083___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17114_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17111_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17112_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17113_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34096___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17115_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17111_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17112_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17113_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17111_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17113_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17112_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17111_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17112_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17113_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17111_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34096___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34149___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17284_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17285_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16858_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16855_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16856_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16857_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34038___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16859_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16855_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16856_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16857_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16855_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16857_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16856_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16855_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16856_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16857_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16855_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34038___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16958_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16955_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16956_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16957_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34058___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16959_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16955_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16956_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16957_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16955_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16957_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16956_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16955_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16956_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16957_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16955_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34058___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16893_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16890_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16891_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16892_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34045___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16894_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16890_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16891_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16892_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16890_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16892_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16891_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16890_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16891_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16892_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16890_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34045___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11220_ 
        = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d) 
                            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06150_)) 
                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08366_)))) 
                        & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11172_))) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5832 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d)) 
            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___25605___DOT____VdfgRegularize_haf74d3d2_0_0)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29865___DOT____VdfgRegularize_h65364ddf_0_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_530 = (1U 
                                                  & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_498)) 
                                                     | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___29865___DOT____VdfgRegularize_h65364ddf_0_0))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_360 = (1U 
                                                  & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_358)) 
                                                     | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07269_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b0__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b0__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07278_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b4__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b4__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07272_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b1__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b1__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07276_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b3__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b3__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07274_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_index__05b2__05d))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b2__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___27333___DOT____VdfgRegularize_haf74d3d2_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16873_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16870_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16871_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16872_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34041___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16874_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16870_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16871_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16872_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16870_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16872_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16871_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16870_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16871_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16872_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16870_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34041___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17109_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17106_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17107_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17108_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34095___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17110_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17106_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17107_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17108_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17106_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17108_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17107_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17106_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17107_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17108_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17106_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34095___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16758_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16755_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16756_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16757_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34012___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16759_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16755_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16756_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16757_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16755_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16757_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16756_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16755_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16756_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16757_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16755_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34012___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16878_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16875_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16876_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16877_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34042___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16879_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16875_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16876_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16877_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16875_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16877_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16876_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16875_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16876_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16877_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16875_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34042___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16868_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16865_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16866_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16867_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34040___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16869_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16865_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16866_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16867_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16865_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16867_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16866_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16865_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16866_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16867_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16865_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34040___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17045_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17041_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17042_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17043_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17041_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17043_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17042_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17041_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17042_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17043_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17041_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34082___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17044_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17041_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17042_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17043_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34082___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16863_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16860_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16861_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16862_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34039___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16864_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16860_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16861_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16862_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16860_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16862_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16861_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16860_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16861_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16862_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16860_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34039___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17104_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17101_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17102_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17103_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34094___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17105_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17101_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17102_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17103_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17101_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17103_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17102_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17101_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17102_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17103_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17101_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34094___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16888_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16885_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16886_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16887_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34044___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16889_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16885_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16886_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16887_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16885_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16887_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16886_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16885_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16886_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16887_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16885_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34044___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12297_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                        & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12294_) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12295_)))) 
                    & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1126)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                       & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                          | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b24__05d) 
                                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))) 
                             | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b23__05d)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05432_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
            | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05427_))) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05327_)))) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05377_) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05430_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12266_ 
        = (1U & (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                        & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12263_) 
                           | ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05451_))) 
                              | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05452_)) 
                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))))))) 
                    & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12262_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12392_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12331_))) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12321_)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12273_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d) 
                    & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12267_)) 
                           & (~ ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05411_))) 
                                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05450_)) 
                                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d))))))) 
                       | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d) 
                           | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05360_))) 
                          & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b1__05d)) 
                              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05325_)) 
                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12271_)) 
                                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12334_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12335_)) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
               & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d))) 
           | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12267_) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d))) 
              | (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12271_) 
                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1136)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12263_) 
                    & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                       & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12340_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1136)) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12335_))) 
                 | (~ ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12337_) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12267_))) 
                       & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12271_)) 
                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05226_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02363_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02363_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05166_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02363_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02363_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_160 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_) 
                                                  | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_136 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_137 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_138 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_139 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05309_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_)) 
                    | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05399_ 
        = (1U & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d) 
                  | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_) 
                     | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b24__05d)) 
                        | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)))) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b25__05d)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b0__05d)) 
                       & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_)) 
                          & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02366_)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12201_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02emagnitude_q__05b25__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18459_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18460_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02367_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02362_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02365_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b4__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02364_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02368_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02364_)) 
                  & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b4__05d))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b4__05d) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02364_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16883_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16880_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16881_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16882_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34043___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16884_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16880_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16881_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16882_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16880_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16882_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16881_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16880_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16881_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16882_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16880_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34043___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16953_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16950_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16951_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16952_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34057___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16954_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16950_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16951_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16952_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16950_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16952_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16951_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16950_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16951_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16952_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16950_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34057___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17371_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18755_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18699_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18699_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18755_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17377_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18699_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18755_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17040_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17036_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17037_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17038_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17036_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17038_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17037_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17036_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17037_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17038_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17036_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34081___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17039_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17036_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17037_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17038_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34081___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17099_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17096_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17097_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17098_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34093___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17100_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17096_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17097_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17098_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17096_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17098_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17097_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17096_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17097_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17098_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17096_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34093___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16754_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16750_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16751_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16752_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16750_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16752_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16751_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16750_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16751_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16752_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16750_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34011___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16753_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16750_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16751_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16752_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34011___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17270_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17267_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17268_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17269_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34143___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17271_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17267_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17268_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17269_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17267_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17269_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17268_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17267_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17268_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17269_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17267_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34143___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16948_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16945_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16946_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16947_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34056___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16949_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16945_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16946_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16947_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16945_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16947_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16946_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16945_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16946_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16947_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16945_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34056___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17035_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17031_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17032_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17033_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17031_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17033_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17032_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17031_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17032_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17033_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17031_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34080___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17034_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17031_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17032_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17033_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34080___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17094_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17091_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17092_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17093_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34092___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17095_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17091_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17092_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17093_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17091_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17093_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17092_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17091_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17092_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17093_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17091_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34092___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16749_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16745_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16746_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16747_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16745_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16747_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16746_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16745_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16746_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16747_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16745_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34010___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16748_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16745_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16746_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16747_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34010___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17328_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18704_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18749_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17323_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18749_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18704_)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18704_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18749_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17265_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17262_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17263_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17264_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34142___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17266_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17262_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17263_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17264_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17262_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17264_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17263_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17262_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17263_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17264_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17262_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34142___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16943_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16940_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16941_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16942_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34055___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16944_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16940_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16941_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16942_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16940_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16942_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16941_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16940_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16941_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16942_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16940_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34055___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17030_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17026_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17027_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17028_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17026_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17028_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17027_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17026_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17027_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17028_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17026_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34079___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17029_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17026_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17027_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17028_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34079___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17019_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17016_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17017_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17018_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34077___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17020_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17016_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17017_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17018_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17016_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17018_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17017_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17016_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17017_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17018_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17016_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34077___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16938_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16935_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16936_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16937_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34054___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16939_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16935_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16936_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16937_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16935_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16937_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16936_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16935_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16936_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16937_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16935_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34054___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17089_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17086_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17087_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17088_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34091___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17090_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17086_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17087_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17088_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17086_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17088_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17087_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17086_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17087_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17088_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17086_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34091___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1239 = (1U 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b0__05d)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b3__05d) 
                                                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02591_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12862_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b15__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b4__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02592_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02594_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b4__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_q11_q__05b5__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02592_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17025_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17021_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17022_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17023_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17021_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17023_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17022_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17021_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17022_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17023_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17021_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34078___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17024_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17021_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17022_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17023_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34078___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17260_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17257_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17258_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17259_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34141___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17261_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17257_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17258_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17259_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17257_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17259_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17258_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17257_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17258_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17259_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17257_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34141___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16919_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16915_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16916_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16917_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16915_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16917_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16916_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16915_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16916_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16917_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16915_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34050___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16918_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16915_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16916_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16917_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34050___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16913_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16910_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16911_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16912_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34049___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16914_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16910_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16911_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16912_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16910_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16912_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16911_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16910_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16911_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16912_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16910_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34049___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17014_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17011_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17012_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17013_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34076___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17015_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17011_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17012_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17013_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17011_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17013_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17012_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17011_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17012_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17013_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17011_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34076___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16933_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16930_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16931_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16932_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34053___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16934_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16930_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16931_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16932_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16930_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16932_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16931_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16930_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16931_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16932_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16930_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34053___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17084_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17081_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17082_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17083_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34090___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17085_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17081_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17082_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17083_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17081_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17083_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17082_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17081_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17082_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17083_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17081_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34090___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16924_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16920_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16921_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16922_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16920_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16922_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16921_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16920_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16921_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16922_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16920_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34051___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16923_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16920_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16921_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16922_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34051___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16928_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16925_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16926_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16927_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34052___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16929_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16925_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16926_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16927_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16925_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16927_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16926_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16925_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16926_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16927_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16925_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34052___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17255_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17252_) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17253_) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17254_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34140___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17256_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17252_) 
            & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17253_)) 
               & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17254_)))) 
           | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17252_)) 
               & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17254_)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17253_))) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17252_)) 
                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17253_)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17254_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___17252_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34140___DOT____VdfgRegularize_h2992638f_0_0)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11666_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11658_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11665_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11658_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11665_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28633___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.rst_ni) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1089));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___28570___DOT____VdfgRegularize_haf74d3d2_0_0 
        = ((IData)(vlSelfRef.rst_ni) & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1079));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02654_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b12__05d)) 
                 & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1575))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02656_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b14__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02655_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02668_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b6__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02667_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02669_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b6__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b7__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02667_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02658_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b16__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05677_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02659_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b16__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02evalue_i__05b17__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05677_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1576 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05677_) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05678_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_269 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05677_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05679_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02236_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b12__05d)) 
                 & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1377))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02238_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b14__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02237_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02250_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b6__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02249_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02251_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b6__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b7__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02249_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02240_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b16__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05746_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02241_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b16__05d)) 
                 & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b17__05d)) 
                    & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05746_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1378 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05746_) 
                                                   | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05747_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_303 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05746_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05748_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01674_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01673_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01675_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b6__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q__05b7__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01673_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08016_ 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_491)) 
           & (IData)(vlSelfRef.cmd_ready_o));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02568_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02elow_plus__05b2__05d)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02567_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12857_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b3__05d) 
                     | (IData)(p3_dma_operator_actcache_pow2__DOT___02553_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b3__05d) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___02553_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02elow_plus__05b4__05d 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___02554_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b4__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b4__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___02554_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02555_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_requant__02eshifted_q__05b4__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___02554_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1008 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___08025_) 
                                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5911)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07046_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b25__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b26__05d)) 
                    | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07044_) 
                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07043_)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00989_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00988_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00991_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b12__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00990_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00992_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b12__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b13__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00990_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00694_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b4__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b5__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00693_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34431___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34432___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b7__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00695_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00697_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00712_)) 
                     | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00711_)) 
                         | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00695_))) 
                        & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00726_))))) 
                 | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00727_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01712_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b10__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01711_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01710_ 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1787)) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01713_ 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1787)) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1469) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b10__05d) 
                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q__05b11__05d))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07960_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07956_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05932_))) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07931_) 
                       & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07958_) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d)) 
                          | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b0__05d) 
                             | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b3__05d)))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13728_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13725_) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13726_) 
              | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13727_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13731_ 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13729_) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13727_) 
                    | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b24__05d) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q__05b25__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02119_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_product_w__05b1__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02egate_acc_q__05b1__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14804_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___34387___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_244 = (1U 
                                                  & ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_66)) 
                                                     & (~ 
                                                        ((~ 
                                                          ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12647_)) 
                                                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05596_))) 
                                                         & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                                                            | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05615_))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11486_ 
        = (((~ (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00711_)) 
                 & (IData)(p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_4)) 
                | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00711_)) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_3)) 
                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00725_)) 
                      & ((IData)(p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_4) 
                         | (IData)(p3_dma_operator_actcache_pow2__DOT___27802___DOT____VdfgRegularize_h8d574aaa_0_3)))))) 
            | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00726_)) 
                  & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1009))))) 
           & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00712_) 
               | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1009)) 
              & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00728_) 
                 | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b9__05d)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b8__05d)) 
                    | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q__05b8__05d)) 
                       & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b9__05d))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_377 = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_376)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5742));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07888_ 
        = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_376) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5742));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5463 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ebf16_out_valid_w) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09370_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01973_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b8__05d)) 
            & (IData)(p3_dma_operator_actcache_pow2__DOT___01939_)) 
           | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01939_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b8__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01940_ 
        = ((IData)(p3_dma_operator_actcache_pow2__DOT___01939_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01972_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b6__05d)) 
            & (IData)(p3_dma_operator_actcache_pow2__DOT___01934_)) 
           | ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01934_)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b6__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01938_ 
        = ((IData)(p3_dma_operator_actcache_pow2__DOT___01934_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b6__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13739_ 
        = (1U & ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___01934_)) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13737_) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b8__05d) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ecycles_q__05b9__05d))))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1205 = (
                                                   ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
                                                    | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12637_)) 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12640_) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12647_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02029_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_pipe_product_w__05b1__05d) 
            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02edown_acc_q__05b1__05d) 
               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14803_))) 
           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33999___DOT____VdfgRegularize_h2992638f_0_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_473 = (1U 
                                                  & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01208_)) 
                                                     & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07718_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_474 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01208_) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07718_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_469 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01208_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07718_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_470 = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___07718_)) 
                                                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01208_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12659_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)) 
            | (IData)(__VdfgRegularize_hd87f99a1_1_1201)) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12655_)) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12656_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b3__05d)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1204 = (1U 
                                                   & (((~ (IData)(__VdfgRegularize_hd87f99a1_1_1201)) 
                                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b2__05d)) 
                                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12656_)) 
                                                         | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___12647_))));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00864_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00829_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b8__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b8__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00829_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00830_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b8__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00829_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00863_ 
        = (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00824_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b6__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b6__05d)) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00824_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00828_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b6__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00824_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14025_ 
        = (1U & ((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00824_)) 
                 | (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___14023_) 
                       & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b8__05d) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b9__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33886___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b3__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01739_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01750_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01765_) 
            & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01739_) 
                & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b3__05d)) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b3__05d)) 
                   | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b3__05d)) 
                      & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b3__05d)))) 
               | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b3__05d) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b3__05d)))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q__05b4__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q__05b4__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05463_ 
        = (1U & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                  | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05378_))) 
                 & (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b3__05d)) 
                       & (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d) 
                           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05427_)) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_gate_q__02eshift_q__05b2__05d)) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___05460_)))))));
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
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1527 = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13893_) 
                                                   & (((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1524)) 
                                                       | (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1525))) 
                                                      | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5592)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02465_ 
        = (1U & (((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1815) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b6__05d)) 
                 | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_output_bf16_final__02es1_mantissa__05b6__05d)) 
                    & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1815)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13876_ 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13845_)) 
                 & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13869_) 
                       | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01522_) 
                              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01508_))) 
                          | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01521_)) 
                             | (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13863_))))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33926___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b2__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01445_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___13826_ 
        = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01445_) 
            & (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b2__05d)) 
                & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b2__05d)) 
               | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b2__05d)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b2__05d)))) 
           | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_cycles__05b2__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q__05b2__05d)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___09122_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01982_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_q__05b5__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_q__05b5__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01982_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01994_ 
        = (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01983_)) 
            & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b6__05d)) 
           | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b6__05d)) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01983_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01984_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b6__05d) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01983_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01985_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b6__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02ehidden_index_q__05b7__05d) 
              & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___01983_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33777___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16332_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16499_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11647_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15971_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16106_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15971_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16106_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___33733___DOT____VdfgRegularize_h2992638f_0_0 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15972_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16107_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11645_ 
        = (1U & ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16226_) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16331_))) 
                 | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16226_) 
                    & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___16331_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5642 
        = ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_529)) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b0__05d) 
              | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02estate_q__05b1__05d)) 
                  & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___25605___DOT____VdfgRegularize_haf74d3d2_0_0)) 
                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_685))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5597 
        = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2178)) 
                    & (~ (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_486)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net5778 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_status__05b0__05d)) 
           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_rsp_status__05b2__05d)) 
              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2178)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18356_ 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b8__05d)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00516_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18359_ 
        = ((IData)(p3_dma_operator_actcache_pow2__DOT___18358_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__02eu_up_q__02eshift_q__05b8__05d));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32666___DOT____VdfgRegularize_hbc897d8f_0_6 
        = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b8__05d)) 
                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00767_))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00752_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b10__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00751_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32499___DOT____VdfgRegularize_h8d574aaa_0_1 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_1)) 
                     & (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00751_)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b10__05d)) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b10__05d)) 
                           & (IData)(p3_dma_operator_actcache_pow2__DOT___00751_))))) 
                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11685_) 
                    | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b10__05d))) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b10__05d)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00754_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b12__05d) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT___00753_));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32520___DOT____VdfgRegularize_h8d574aaa_0_1 
        = (1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___32606___DOT____VdfgRegularize_hbc897d8f_0_1)) 
                     & (((~ (IData)(p3_dma_operator_actcache_pow2__DOT___00753_)) 
                         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b12__05d)) 
                        | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b12__05d)) 
                           & (IData)(p3_dma_operator_actcache_pow2__DOT___00753_))))) 
                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___11685_) 
                    | ((~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d) 
                           | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q__05b12__05d))) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q__05b12__05d)) 
                          & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q__05b4__05d))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___00755_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b12__05d) 
           & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q__05b13__05d) 
              & (IData)(p3_dma_operator_actcache_pow2__DOT___00753_)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18263_ 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___18252_) 
           & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___15856_));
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
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT___02899_ 
        = (1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__net6072) 
                    | (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT___06402_)) 
                        & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q))) 
                       | ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q)) 
                          & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_374))))));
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
}
