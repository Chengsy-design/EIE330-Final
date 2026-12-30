// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VDevelopmentBoard.h for the primary calling header

#include "VDevelopmentBoard__pch.h"
#include "VDevelopmentBoard___024root.h"

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_static__TOP(VDevelopmentBoard___024root* vlSelf);

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_static(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VDevelopmentBoard___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_static__TOP(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__ready = 0U;
}

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_initial(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__reset__0 = vlSelfRef.reset;
    vlSelfRef.__Vtrigprevexpr___TOP__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n__0 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n;
}

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_final(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__stl(VDevelopmentBoard___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VDevelopmentBoard___024root___eval_phase__stl(VDevelopmentBoard___024root* vlSelf);

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_settle(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_settle\n"); );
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
            VDevelopmentBoard___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("DevelopmentBoard.v", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VDevelopmentBoard___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__stl(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___dump_triggers__stl\n"); );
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

VL_ATTR_COLD void VDevelopmentBoard___024root___stl_sequent__TOP__0(VDevelopmentBoard___024root* vlSelf);

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_stl(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VDevelopmentBoard___024root___stl_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*2:0*/, 1024> VDevelopmentBoard__ConstPool__TABLE_h7c9f8be2_0;
extern const VlUnpacked<SData/*14:0*/, 64> VDevelopmentBoard__ConstPool__TABLE_h63ae4f60_0;
extern const VlUnpacked<CData/*2:0*/, 256> VDevelopmentBoard__ConstPool__TABLE_hcc3d3ac8_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h9e67c271_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h473b38e1_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h73601001_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h500389b1_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h620181cf_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h8859668f_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h283da9ce_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_haedc720f_0;
extern const VlWide<8>/*255:0*/ VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0;
extern const VlUnpacked<QData/*63:0*/, 256> VDevelopmentBoard__ConstPool__TABLE_h86dc019e_0;

VL_ATTR_COLD void VDevelopmentBoard___024root___stl_sequent__TOP__0(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active = 0;
    SData/*14:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__collision_map__DOT__walls;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__collision_map__DOT__walls = 0;
    SData/*8:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x = 0;
    SData/*8:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y = 0;
    CData/*2:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__crystal;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__crystal = 0;
    VlWide<8>/*255:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message;
    VL_ZERO_W(256, DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message);
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color = 0;
    SData/*8:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT____VdfgRegularize_h4fe48cbc_0_1;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT____VdfgRegularize_h4fe48cbc_0_1 = 0;
    SData/*14:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__display_map__DOT__walls;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__display_map__DOT__walls = 0;
    QData/*63:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__font__DOT__glyph;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__font__DOT__glyph = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*5:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    SData/*9:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    SData/*9:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*7:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    // Body
    vlSelfRef.h_sync = (0x60U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h));
    vlSelfRef.v_sync = (2U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v));
    vlSelfRef.led1 = (1U & (~ (0x1fU & ((IData)(1U) 
                                        << (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)))));
    vlSelfRef.led2 = (1U & (~ (0xfU & (((IData)(1U) 
                                        << (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
                                       >> 1U))));
    vlSelfRef.led3 = (1U & (~ (7U & (((IData)(1U) << (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
                                     >> 2U))));
    vlSelfRef.led4 = (1U & (~ (3U & (((IData)(1U) << (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
                                     >> 3U))));
    vlSelfRef.led5 = (1U & (~ (1U & (((IData)(1U) << (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
                                     >> 4U))));
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__frame_boundary 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase) 
           & ((0x31fU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
              & (0x20cU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v))));
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 1U;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x;
    if ((8U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
        if ((4U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 0U;
        } else if ((2U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 0U;
        } else if ((1U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 0U;
        }
        if ((1U & (~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)))) {
                    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x)));
                }
            }
        }
    } else if ((4U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
        if ((2U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 0U;
        } else if ((1U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 0U;
        }
        if ((1U & (~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)))) {
                vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x 
                    = (0xfU & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x) 
                               - (IData)(1U)));
            }
        }
    } else if ((2U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
        if ((1U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 0U;
        }
    } else if ((1U & (~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)))) {
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = 0U;
    }
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y;
    if ((1U & (~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed) 
                  >> 3U)))) {
        if ((1U & (~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
                if ((1U & (~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)))) {
                    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y)));
                }
            } else if ((1U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed))) {
                vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y 
                    = (0xfU & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y) 
                               - (IData)(1U)));
            }
        }
    }
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__accent 
        = (((3U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
            | (2U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)))
            ? 0x5735U : (((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
                          | (1U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)))
                          ? 0x5edfU : 0xfaf0U));
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__ready) 
           & (IData)(vlSelfRef.reset));
    __Vtableidx3 = (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x) 
                     << 6U) | (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y) 
                                << 2U) | (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level)));
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_crystal 
        = VDevelopmentBoard__ConstPool__TABLE_h7c9f8be2_0
        [__Vtableidx3];
    __Vtableidx2 = (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y) 
                     << 2U) | (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__collision_map__DOT__walls 
        = VDevelopmentBoard__ConstPool__TABLE_h63ae4f60_0
        [__Vtableidx2];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n) 
           & ((0x90U <= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
              & ((0x310U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
                 & ((0x23U <= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v)) 
                    & (0x203U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v))))));
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__legal_step 
        = ((1U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page)) 
           & ((~ ((0xfU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x)) 
                  | ((0xeU >= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x)) 
                     && (1U & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__collision_map__DOT__walls) 
                               >> (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x)))))) 
              & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press)));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x 
        = (0x1ffU & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                       ? ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h) 
                          - (IData)(0x90U)) : 0U) - (IData)(0x50U)));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y 
        = (0x1ffU & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                       ? ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v) 
                          - (IData)(0x23U)) : 0U) - (IData)(0x60U)));
    __Vtableidx1 = (((((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__legal_step) 
                       & (1U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves))) 
                      << 7U) | (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level) 
                                 << 5U) | (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__legal_step) 
                                            & ((0xdU 
                                                == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x)) 
                                               & (7U 
                                                  == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y)))) 
                                           << 4U))) 
                    | (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press) 
                        << 3U) | (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page)));
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__next_page 
        = VDevelopmentBoard__ConstPool__TABLE_hcc3d3ac8_0
        [__Vtableidx1];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT____VdfgRegularize_h4fe48cbc_0_1 
        = ((0U == (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
           | (0U == (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))));
    __Vtableidx4 = ((0x3cU & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y) 
                              >> 3U)) | (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_level));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__display_map__DOT__walls 
        = VDevelopmentBoard__ConstPool__TABLE_h63ae4f60_0
        [__Vtableidx4];
    __Vtableidx5 = ((0x3c0U & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x) 
                               << 1U)) | ((0x3cU & 
                                           ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y) 
                                            >> 3U)) 
                                          | (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_level)));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__crystal 
        = VDevelopmentBoard__ConstPool__TABLE_h7c9f8be2_0
        [__Vtableidx5];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color = 0x9d77U;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[0U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[1U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[2U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[3U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[4U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[5U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[6U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
        = VDevelopmentBoard__ConstPool__CONST_h9e67c271_0[7U];
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text = 0U;
    if (DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active) {
        DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x 
            = (0x3ffU & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h) 
                         - (IData)(0x90U)));
        DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y 
            = (0x3ffU & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v) 
                         - (IData)(0x23U)));
    } else {
        DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x = 0U;
        DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y = 0U;
    }
    if ((1U != (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
        if (((0xa0U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
             & (0xc0U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text = 1U;
        }
    }
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0U;
    if ((1U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
        if (((0x30U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
             & (0x40U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color = 0xef9fU;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = (IData)((0x20202020ULL | ((QData)((IData)(
                                                            (0xffU 
                                                             & ((IData)(0x30U) 
                                                                + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_score))))) 
                                            << 0x20U)));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = ((0xffffff00U & DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U]) 
                   | (IData)(((0x20202020ULL | ((QData)((IData)(
                                                                (0xffU 
                                                                 & ((IData)(0x30U) 
                                                                    + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_score))))) 
                                                << 0x20U)) 
                              >> 0x20U)));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = (0x52452000U | (0xffU & DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U]));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] = 0x2053434fU;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = (0x2020U | (0xffff0000U & DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U]));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = ((0xffffU & DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U]) 
                   | (0xffff0000U & ((((IData)(0x30U) 
                                       + VL_SHIFTR_III(8,8,32, (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_moves), 4U)) 
                                      << 0x18U) | (0xff0000U 
                                                   & (((IData)(0x30U) 
                                                       + 
                                                       (0xfU 
                                                        & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_moves))) 
                                                      << 0x10U)))));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] = 0x45505320U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] = 0x20205354U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = (0x20U | ((0xffff0000U & DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U]) 
                            | (0xff00U & (((IData)(0x31U) 
                                           + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_level)) 
                                          << 8U))));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = (0x4c200000U | (0xffffU & DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U]));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] = 0x4c455645U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x60U;
        } else if (((0x1a0U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                    & (0x1b0U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[0U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[1U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[2U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[3U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[4U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[5U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[6U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[7U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x50U;
        }
    } else if (((0xa0U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                & (0xc0U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
        DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color 
            = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__accent;
        if ((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[0U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[1U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[2U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[3U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[4U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[5U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[6U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                = VDevelopmentBoard__ConstPool__CONST_h73601001_0[7U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x90U;
        } else if ((2U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[0U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[1U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[2U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[3U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[4U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[5U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[6U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                = VDevelopmentBoard__ConstPool__CONST_h095c5e6e_0[7U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x90U;
        } else if ((3U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[0U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[1U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[2U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[3U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[4U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[5U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[6U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                = VDevelopmentBoard__ConstPool__CONST_hd7af0f72_0[7U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0xd0U;
        } else {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[0U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[1U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[2U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[3U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[4U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[5U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[6U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                = VDevelopmentBoard__ConstPool__CONST_h6e47de9d_0[7U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x80U;
        }
    } else if (((0xe0U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                & (0xf0U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
        DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color = 0xef9fU;
        if ((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[0U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[1U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[2U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[3U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[4U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[5U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[6U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                = VDevelopmentBoard__ConstPool__CONST_h500389b1_0[7U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0xa0U;
        } else {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] = 0x20202020U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] = 0x20202020U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] = 0x20202020U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] = 0x20202020U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] = 0x20202020U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] = 0x39202020U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = (0x4520002fU | (0xff00U & (((IData)(0x30U) 
                                              + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_score)) 
                                             << 8U)));
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] = 0x53434f52U;
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0xf8U;
        }
    } else {
        if ((1U & (~ (((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
                       & (0x100U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y))) 
                      & (0x110U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))))) {
            if ((1U & (~ ((0x120U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                          & (0x130U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))))) {
                if (((0x140U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                     & (0x150U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
                    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color 
                        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__accent;
                }
            }
        }
        if ((((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
              & (0x100U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y))) 
             & (0x110U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[0U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[1U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[2U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[3U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[4U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[5U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[6U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                = VDevelopmentBoard__ConstPool__CONST_h620181cf_0[7U];
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x88U;
        } else if (((0x120U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                    & (0x130U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
            if ((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[0U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[1U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[2U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[3U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[4U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[5U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[6U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                    = VDevelopmentBoard__ConstPool__CONST_h473b38e1_0[7U];
            } else if ((2U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[0U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[1U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[2U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[3U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[4U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[5U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[6U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8859668f_0[7U];
            }
            DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x50U;
        } else if (((0x140U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                    & (0x150U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
            if ((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[0U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[1U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[2U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[3U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[4U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[5U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[6U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                    = VDevelopmentBoard__ConstPool__CONST_h283da9ce_0[7U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x90U;
            } else if ((2U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[0U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[1U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[2U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[3U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[4U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[5U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[6U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                    = VDevelopmentBoard__ConstPool__CONST_haedc720f_0[7U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x78U;
            } else {
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[0U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[0U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[1U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[1U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[2U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[2U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[3U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[3U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[4U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[4U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[5U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[5U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[6U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[6U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[7U] 
                    = VDevelopmentBoard__ConstPool__CONST_h8aafcc51_0[7U];
                DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left = 0x88U;
            }
        }
    }
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x 
        = (0x1ffU & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                       ? (0x1ffU & (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h) 
                                     - (IData)(0x90U)) 
                                    >> 1U)) : 0U) - 
                     ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left) 
                      >> 1U)));
    __Vtableidx6 = (0xffU & (((0U == (0x1fU & (((IData)(0xffU) 
                                                - (0xf8U 
                                                   & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text)
                                                        ? 
                                                       ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                        >> 4U)
                                                        : 
                                                       ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                        >> 3U)) 
                                                      << 3U))) 
                                               - (IData)(7U))))
                               ? 0U : (DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[
                                       (((IData)(7U) 
                                         + (0xffU & 
                                            (((IData)(0xffU) 
                                              - (0xf8U 
                                                 & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text)
                                                      ? 
                                                     ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                      >> 4U)
                                                      : 
                                                     ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                      >> 3U)) 
                                                    << 3U))) 
                                             - (IData)(7U)))) 
                                        >> 5U)] << 
                                       ((IData)(0x20U) 
                                        - (0x1fU & 
                                           (((IData)(0xffU) 
                                             - (0xf8U 
                                                & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text)
                                                     ? 
                                                    ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                     >> 4U)
                                                     : 
                                                    ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                     >> 3U)) 
                                                   << 3U))) 
                                            - (IData)(7U)))))) 
                             | (DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__message[
                                (7U & ((((IData)(0xffU) 
                                         - (0xf8U & 
                                            (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text)
                                               ? ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                  >> 4U)
                                               : ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                  >> 3U)) 
                                             << 3U))) 
                                        - (IData)(7U)) 
                                       >> 5U))] >> 
                                (0x1fU & (((IData)(0xffU) 
                                           - (0xf8U 
                                              & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text)
                                                   ? 
                                                  ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                   >> 4U)
                                                   : 
                                                  ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                   >> 3U)) 
                                                 << 3U))) 
                                          - (IData)(7U))))));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__font__DOT__glyph 
        = VDevelopmentBoard__ConstPool__TABLE_h86dc019e_0
        [__Vtableidx6];
    vlSelfRef.rgb = 0U;
    if (DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active) {
        vlSelfRef.rgb = 0x8a4U;
        if ((1U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page))) {
            if (((((0x4cU <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x)) 
                   & (0x234U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x))) 
                  & (0x5cU <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y))) 
                 & (0x184U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
                vlSelfRef.rgb = 0x222dU;
            }
            if (((0x50U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x)) 
                 & ((0x230U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x)) 
                    & ((0x60U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                       & (0x180U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))))) {
                if (((0xfU == (0xfU & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x) 
                                       >> 5U))) | (
                                                   (0xeU 
                                                    >= 
                                                    (0xfU 
                                                     & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x) 
                                                        >> 5U))) 
                                                   && (1U 
                                                       & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__display_map__DOT__walls) 
                                                          >> 
                                                          (0xfU 
                                                           & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x) 
                                                              >> 5U))))))) {
                    vlSelfRef.rgb = ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT____VdfgRegularize_h4fe48cbc_0_1)
                                      ? 0x21adU : 0x3291U);
                } else {
                    vlSelfRef.rgb = ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT____VdfgRegularize_h4fe48cbc_0_1)
                                      ? 0x1128U : 0x11cbU);
                    if (((IData)(((0x1a0U == (0x1e0U 
                                              & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                                  & (0xe0U == (0x1e0U 
                                               & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))))) 
                         & ((6U <= (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                            & ((0x1aU > (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                               & ((6U <= (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))) 
                                  & (0x1aU > (0x1fU 
                                              & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y)))))))) {
                        vlSelfRef.rgb = 0x5735U;
                    }
                    if (((0U != ((~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_picked)) 
                                 & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__crystal))) 
                         & ((0xcU <= (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                            & ((0x14U > (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                               & ((0xcU <= (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))) 
                                  & (0x14U > (0x1fU 
                                              & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y)))))))) {
                        vlSelfRef.rgb = (((0xcU == 
                                           (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                                          | (0xcU == 
                                             (0x1fU 
                                              & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))))
                                          ? 0xfe08U
                                          : 0xffb5U);
                    }
                    if ((((0xfU & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x) 
                                   >> 5U)) == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_x)) 
                         & (((0xfU & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y) 
                                      >> 5U)) == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_y)) 
                            & ((8U <= (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                               & ((0x18U > (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                                  & ((8U <= (0x1fU 
                                             & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))) 
                                     & (0x18U > (0x1fU 
                                                 & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))))))))) {
                        vlSelfRef.rgb = (((0xcU <= 
                                           (0x1fU & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))) 
                                          & ((0xfU 
                                              >= (0x1fU 
                                                  & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y))) 
                                             & ((0xcU 
                                                 == 
                                                 (0x1fU 
                                                  & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))) 
                                                | (0x14U 
                                                   == 
                                                   (0x1fU 
                                                    & (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x))))))
                                          ? 0x8a4U : 0x5edfU);
                    }
                }
            }
        } else if (((((0x38U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x)) 
                      & (0x248U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x))) 
                     & (0x60U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y))) 
                    & (0x180U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
            vlSelfRef.rgb = 0x1128U;
            if (((0x64U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)) 
                 | (0x17cU <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
                vlSelfRef.rgb = 0x222dU;
            }
            if ((((0x120U <= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x)) 
                  & (0x160U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x))) 
                 & (0x64U > (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y)))) {
                vlSelfRef.rgb = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__accent;
            }
        }
        if (((((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x) 
               >= (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_left)) 
              & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text) 
                 | (~ ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                       >> 8U)))) & (IData)((DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__font__DOT__glyph 
                                            >> (0x3fU 
                                                & ((IData)(0x3fU) 
                                                   - 
                                                   ((0x38U 
                                                     & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text)
                                                          ? 
                                                         ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                                                           ? 
                                                          (0xffU 
                                                           & (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v) 
                                                               - (IData)(0x23U)) 
                                                              >> 2U))
                                                           : 0U)
                                                          : 
                                                         ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                                                           ? 
                                                          (0x1ffU 
                                                           & (((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v) 
                                                               - (IData)(0x23U)) 
                                                              >> 1U))
                                                           : 0U)) 
                                                        << 3U)) 
                                                    | (7U 
                                                       & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__large_text)
                                                           ? 
                                                          ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x) 
                                                           >> 1U)
                                                           : (IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_x)))))))))) {
            vlSelfRef.rgb = DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__text_color;
        }
    }
}

VL_ATTR_COLD void VDevelopmentBoard___024root___eval_triggers__stl(VDevelopmentBoard___024root* vlSelf);

VL_ATTR_COLD bool VDevelopmentBoard___024root___eval_phase__stl(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VDevelopmentBoard___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        VDevelopmentBoard___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__ico(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___dump_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__act(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge reset)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge DevelopmentBoard.crystal_run_inst.core.run_n)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__nba(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge reset)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge DevelopmentBoard.crystal_run_inst.core.run_n)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VDevelopmentBoard___024root___ctor_var_reset(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->B2 = VL_RAND_RESET_I(1);
    vlSelf->B3 = VL_RAND_RESET_I(1);
    vlSelf->B4 = VL_RAND_RESET_I(1);
    vlSelf->B5 = VL_RAND_RESET_I(1);
    vlSelf->h_sync = VL_RAND_RESET_I(1);
    vlSelf->v_sync = VL_RAND_RESET_I(1);
    vlSelf->rgb = VL_RAND_RESET_I(16);
    vlSelf->led1 = VL_RAND_RESET_I(1);
    vlSelf->led2 = VL_RAND_RESET_I(1);
    vlSelf->led3 = VL_RAND_RESET_I(1);
    vlSelf->led4 = VL_RAND_RESET_I(1);
    vlSelf->led5 = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page = VL_RAND_RESET_I(3);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked = VL_RAND_RESET_I(3);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level = VL_RAND_RESET_I(2);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves = VL_RAND_RESET_I(8);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__frame_boundary = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page = VL_RAND_RESET_I(3);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_picked = VL_RAND_RESET_I(3);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_level = VL_RAND_RESET_I(2);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_x = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_y = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_score = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_moves = VL_RAND_RESET_I(8);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_first = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count = VL_RAND_RESET_I(19);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__stable_n = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count = VL_RAND_RESET_I(19);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__stable_n = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count = VL_RAND_RESET_I(19);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__stable_n = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count = VL_RAND_RESET_I(19);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__stable_n = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__next_page = VL_RAND_RESET_I(3);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y = VL_RAND_RESET_I(4);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_crystal = VL_RAND_RESET_I(3);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__legal_step = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase = VL_RAND_RESET_I(1);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h = VL_RAND_RESET_I(10);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v = VL_RAND_RESET_I(10);
    vlSelf->DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__accent = VL_RAND_RESET_I(16);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n__0 = VL_RAND_RESET_I(1);
}
