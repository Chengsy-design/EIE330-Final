// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VDevelopmentBoard.h for the primary calling header

#ifndef VERILATED_VDEVELOPMENTBOARD___024ROOT_H_
#define VERILATED_VDEVELOPMENTBOARD___024ROOT_H_  // guard

#include "verilated.h"


class VDevelopmentBoard__Syms;

class alignas(VL_CACHE_LINE_BYTES) VDevelopmentBoard___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n;
    VL_IN8(B2,0,0);
    VL_IN8(B3,0,0);
    VL_IN8(B4,0,0);
    VL_IN8(B5,0,0);
    VL_OUT8(h_sync,0,0);
    VL_OUT8(v_sync,0,0);
    VL_OUT8(led1,0,0);
    VL_OUT8(led2,0,0);
    VL_OUT8(led3,0,0);
    VL_OUT8(led4,0,0);
    VL_OUT8(led5,0,0);
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__ready;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__pressed;
    CData/*2:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__page;
    CData/*2:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__picked;
    CData/*1:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__level;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_x;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__player_y;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__score;
    CData/*7:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__moves;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__frame_boundary;
    CData/*2:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_page;
    CData/*2:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_picked;
    CData/*1:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_level;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_x;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_player_y;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_score;
    CData/*7:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video_moves;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_first;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__sync_second;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__stable_n;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__stable_n;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__stable_n;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__stable_n;
    CData/*2:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__next_page;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_x;
    CData/*3:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_y;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__single_press;
    CData/*2:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__target_crystal;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__game__DOT__legal_step;
    CData/*0:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__phase;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reset__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__run_n__0;
    CData/*0:0*/ __VactContinue;
    VL_OUT16(rgb,15,0);
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__h;
    SData/*9:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__raster__DOT__v;
    SData/*15:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__video__DOT__accent;
    IData/*18:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__0__KET____DOT__count;
    IData/*18:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__1__KET____DOT__count;
    IData/*18:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__2__KET____DOT__count;
    IData/*18:0*/ DevelopmentBoard__DOT__crystal_run_inst__DOT__core__DOT__keys__DOT__filter__BRA__3__KET____DOT__count;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    VDevelopmentBoard__Syms* const vlSymsp;

    // CONSTRUCTORS
    VDevelopmentBoard___024root(VDevelopmentBoard__Syms* symsp, const char* v__name);
    ~VDevelopmentBoard___024root();
    VL_UNCOPYABLE(VDevelopmentBoard___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
