// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ParamVector_AnimationRetargetingTrack_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ParamVector<AnimationRetargetingTrack>::vfunc_01 (0x0041C260, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: fight::ParamVector<AnimationRetargetingTrack>: Always returns 6.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041C260.cpp --va 0x0041C260 --bin pc --match 'vfunc_01@?$ParamVector@VAnimationRetargetingTrack@@@fight@@|vfunc_01@?$ParamVector@VAnimationRetargetingTrack@@@fight@|vfunc_01@?$ParamVector@UAnimationRetargetingTrack@@@fight@'
// bin: pc
// va: 0x0041C260
// what: fight::ParamVector<AnimationRetargetingTrack>: Always returns 6.
// how: twin
// unit: byte twin of xb 0x000E7A50 (fight::ParamVector<AnimationRetargetingTrack>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ParamVector<AnimationRetargetingTrack>::vfunc_01 (Proto 0x0018B8B0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamVector<AnimationRetargetingTrack>::vfunc_01 (Proto 0x000E7A50, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AnimationRetargetingTrack;

namespace fight { 
template <class T0> class ParamVector
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};
}

template <> int fight::ParamVector<AnimationRetargetingTrack>::vfunc_01()
{
    return 6;
}

