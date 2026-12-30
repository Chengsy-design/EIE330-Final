// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VDevelopmentBoard.h for the primary calling header

#include "VDevelopmentBoard__pch.h"
#include "VDevelopmentBoard___024root.h"

void VDevelopmentBoard___024root___ico_sequent__TOP__0(VDevelopmentBoard___024root* vlSelf);

void VDevelopmentBoard___024root___eval_ico(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VDevelopmentBoard___024root___ico_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<SData/*14:0*/, 64> VDevelopmentBoard__ConstPool__TABLE_h63ae4f60_0;
extern const VlUnpacked<CData/*2:0*/, 1024> VDevelopmentBoard__ConstPool__TABLE_h7c9f8be2_0;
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

VL_INLINE_OPT void VDevelopmentBoard___024root___ico_sequent__TOP__0(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active = 0;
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
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    SData/*9:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*7:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    // Body
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__ready) 
           & (IData)(vlSelfRef.reset));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n) 
           & ((0x90U <= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
              & ((0x310U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
                 & ((0x23U <= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v)) 
                    & (0x203U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v))))));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x 
        = (0x1ffU & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                       ? ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h) 
                          - (IData)(0x90U)) : 0U) - (IData)(0x50U)));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y 
        = (0x1ffU & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                       ? ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v) 
                          - (IData)(0x23U)) : 0U) - (IData)(0x60U)));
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

void VDevelopmentBoard___024root___eval_triggers__ico(VDevelopmentBoard___024root* vlSelf);

bool VDevelopmentBoard___024root___eval_phase__ico(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VDevelopmentBoard___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        VDevelopmentBoard___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VDevelopmentBoard___024root___eval_act(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void VDevelopmentBoard___024root___nba_sequent__TOP__0(VDevelopmentBoard___024root* vlSelf);
void VDevelopmentBoard___024root___nba_sequent__TOP__1(VDevelopmentBoard___024root* vlSelf);
void VDevelopmentBoard___024root___nba_comb__TOP__0(VDevelopmentBoard___024root* vlSelf);

void VDevelopmentBoard___024root___eval_nba(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VDevelopmentBoard___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VDevelopmentBoard___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VDevelopmentBoard___024root___nba_comb__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*2:0*/, 256> VDevelopmentBoard__ConstPool__TABLE_hcc3d3ac8_0;

VL_INLINE_OPT void VDevelopmentBoard___024root___nba_sequent__TOP__0(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*14:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__collision_map__DOT__walls;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__collision_map__DOT__walls = 0;
    CData/*7:0*/ __Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__Vfuncout;
    __Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__stage;
    __Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__stage = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*5:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    SData/*9:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    IData/*18:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count = 0;
    IData/*18:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count = 0;
    IData/*18:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count = 0;
    IData/*18:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count = 0;
    CData/*1:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level = 0;
    CData/*7:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves = 0;
    CData/*2:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked = 0;
    CData/*3:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score = 0;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase = 0;
    SData/*9:0*/ __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h = 0;
    // Body
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase;
    __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h 
        = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h;
    if (vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n) {
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase 
            = (1U & (~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase)));
        if (vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase) {
            if ((0x31fU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h))) {
                vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v 
                    = ((0x20cU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v))
                        ? 0U : (0x3ffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v))));
                __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h = 0U;
            } else {
                __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h 
                    = (0x3ffU & ((IData)(1U) + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)));
            }
        }
        if (vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__frame_boundary) {
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_picked 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_score 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_moves 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_level 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_x 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_y 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y;
        }
        if ((((3U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page)) 
              | (4U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page))) 
             & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press))) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked = 0U;
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score = 0U;
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level = 0U;
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves = 0x54U;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x = 1U;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y = 1U;
        } else if (((2U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page)) 
                    & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press))) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked = 0U;
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level)));
            __Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__stage 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level)));
            __Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__Vfuncout 
                = ((0U == (IData)(__Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__stage))
                    ? 0x54U : ((1U == (IData)(__Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__stage))
                                ? 0x64U : 0x78U));
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves 
                = __Vfunc_DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__limit__1__Vfuncout;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x = 1U;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y = 1U;
        } else if (vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__legal_step) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked 
                = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked) 
                   | (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_crystal));
            if ((0U != ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_crystal) 
                        & (~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked))))) {
                __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score)));
            }
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves 
                = ((0U == (0xfU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves)))
                    ? (9U | (0xf0U & ((((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves) 
                                        >> 4U) - (IData)(1U)) 
                                      << 4U))) : ((0xf0U 
                                                   & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves)) 
                                                  | (0xfU 
                                                     & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves) 
                                                        - (IData)(1U)))));
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y 
                = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y;
        }
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (0xeU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        if (((1U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second)) 
             == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count = 0U;
        } else if ((0x61a7fU == vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count)) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count = 0U;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__stable_n 
                = (1U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second));
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
                = ((0xeU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)) 
                   | (1U & (~ (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second))));
        } else {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count 
                = (0x7ffffU & ((IData)(1U) + vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count));
        }
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (0xdU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        if (((1U & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                    >> 1U)) == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count = 0U;
        } else if ((0x61a7fU == vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count)) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count = 0U;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__stable_n 
                = (1U & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                         >> 1U));
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
                = ((0xdU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)) 
                   | (2U & ((~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                                >> 1U)) << 1U)));
        } else {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count 
                = (0x7ffffU & ((IData)(1U) + vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count));
        }
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (0xbU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        if (((1U & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                    >> 2U)) == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count = 0U;
        } else if ((0x61a7fU == vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count)) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count = 0U;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__stable_n 
                = (1U & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                         >> 2U));
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
                = ((0xbU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)) 
                   | (4U & ((~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                                >> 2U)) << 2U)));
        } else {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count 
                = (0x7ffffU & ((IData)(1U) + vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count));
        }
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (7U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        if (((1U & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                    >> 3U)) == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__stable_n))) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count = 0U;
        } else if ((0x61a7fU == vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count)) {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count = 0U;
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__stable_n 
                = (1U & ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                         >> 3U));
            vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
                = ((7U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed)) 
                   | (8U & ((~ ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second) 
                                >> 3U)) << 3U)));
        } else {
            __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count 
                = (0x7ffffU & ((IData)(1U) + vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count));
        }
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second 
            = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_first;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page 
            = vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__next_page;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_first 
            = ((((IData)(vlSelfRef.B5) << 3U) | ((IData)(vlSelfRef.B4) 
                                                 << 2U)) 
               | (((IData)(vlSelfRef.B3) << 1U) | (IData)(vlSelfRef.B2)));
    } else {
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked = 0U;
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score = 0U;
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level = 0U;
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves = 0x54U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v = 0U;
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase = 0U;
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_picked = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_score = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_moves = 0x54U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_level = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_x = 1U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_y = 1U;
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__stable_n = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (0xeU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__stable_n = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (0xdU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__stable_n = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (0xbU & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__stable_n = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed 
            = (7U & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed));
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x = 1U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y = 1U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page = 0U;
        vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_first = 0U;
    }
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count 
        = __Vdly__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count;
    vlSelfRef.h_sync = (0x60U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h));
    vlSelfRef.v_sync = (2U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v));
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__frame_boundary 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase) 
           & ((0x31fU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
              & (0x20cU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v))));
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
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__accent 
        = (((3U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
            | (2U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)))
            ? 0x5735U : (((0U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)) 
                          | (1U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page)))
                          ? 0x5edfU : 0xfaf0U));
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
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__legal_step 
        = ((1U == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page)) 
           & ((~ ((0xfU == (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x)) 
                  | ((0xeU >= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x)) 
                     && (1U & ((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__collision_map__DOT__walls) 
                               >> (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x)))))) 
              & (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press)));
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
}

VL_INLINE_OPT void VDevelopmentBoard___024root___nba_sequent__TOP__1(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__ready 
        = vlSelfRef.reset;
    vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__ready) 
           & (IData)(vlSelfRef.reset));
}

VL_INLINE_OPT void VDevelopmentBoard___024root___nba_comb__TOP__0(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___nba_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__x = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__y = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active;
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active = 0;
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
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    SData/*9:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*7:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    // Body
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active 
        = ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n) 
           & ((0x90U <= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
              & ((0x310U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h)) 
                 & ((0x23U <= (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v)) 
                    & (0x203U > (IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v))))));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_x 
        = (0x1ffU & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                       ? ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h) 
                          - (IData)(0x90U)) : 0U) - (IData)(0x50U)));
    DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__rel_y 
        = (0x1ffU & (((IData)(DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__active)
                       ? ((IData)(vlSelfRef.DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v) 
                          - (IData)(0x23U)) : 0U) - (IData)(0x60U)));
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

void VDevelopmentBoard___024root___eval_triggers__act(VDevelopmentBoard___024root* vlSelf);

bool VDevelopmentBoard___024root___eval_phase__act(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VDevelopmentBoard___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        VDevelopmentBoard___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VDevelopmentBoard___024root___eval_phase__nba(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        VDevelopmentBoard___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__ico(VDevelopmentBoard___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__nba(VDevelopmentBoard___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__act(VDevelopmentBoard___024root* vlSelf);
#endif  // VL_DEBUG

void VDevelopmentBoard___024root___eval(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            VDevelopmentBoard___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("DevelopmentBoard.v", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VDevelopmentBoard___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VDevelopmentBoard___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("DevelopmentBoard.v", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                VDevelopmentBoard___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("DevelopmentBoard.v", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (VDevelopmentBoard___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (VDevelopmentBoard___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VDevelopmentBoard___024root___eval_debug_assertions(VDevelopmentBoard___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelfRef.B2 & 0xfeU))) {
        Verilated::overWidthError("B2");}
    if (VL_UNLIKELY((vlSelfRef.B3 & 0xfeU))) {
        Verilated::overWidthError("B3");}
    if (VL_UNLIKELY((vlSelfRef.B4 & 0xfeU))) {
        Verilated::overWidthError("B4");}
    if (VL_UNLIKELY((vlSelfRef.B5 & 0xfeU))) {
        Verilated::overWidthError("B5");}
}
#endif  // VL_DEBUG
