// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/MovieFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MovieFlowClient::vfunc_03 (0x0043D7E0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043D7E0.cpp --va 0x0043D7E0 --bin pc --match 'vfunc_03@MovieFlowClient@@|vfunc_03@MovieFlowClient@'
// bin: pc
// va: 0x0043D7E0
// unit: byte twin of xb 0x00028920 (MovieFlowClient::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MovieFlowClient::vfunc_03 (0x00028920, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049A940(int);

class MovieFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
};

int MovieFlowClient::vfunc_03(int a1, int a2)
{
    sub_0049A940(3);
    return 1;
}

// ============================================================================
// [VERIFIED] MovieFlowClient::vfunc_00 (0x0043D9B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// MovieFlowClient::vfunc_00 (0x0043D9B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043D730(void);
extern "C" void __cdecl sub_0043CE70(int);

class MovieFlowClient
{
public:
    virtual MovieFlowClient* vfunc_00(int a1);
};

MovieFlowClient* MovieFlowClient::vfunc_00(int a1)
{
    sub_0043D730();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

