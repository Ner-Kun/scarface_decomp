// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/HUDCashReadout.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 8 functions matched (37.50%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_00 (0x00178030, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCashReadout::vfunc_00 (0x00178030, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00410E84[];

class HUDCashReadout
{
public:
    virtual void* vfunc_00();
};

void* HUDCashReadout::vfunc_00()
{
    return DAT_00410E84;
}

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_39 (0x00178190, 81 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes input to the subtitle base first; if it is not handled, calls two global input routines for the cash readout and returns false.
// ============================================================================
// bin: proto
// va: 0x00178190
// what: Passes input to the subtitle base first; if it is not handled, calls two global input routines for the cash readout and returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int);
struct C_000d9310 { int sub_000D9310(); };
struct C_0016e890 { int sub_0016E890(unsigned int); };

extern "C" bool __fastcall sub_00178190(char* value, int unused, int value2)
{
    int value3;
    int value4;
    if ((unsigned char)(int)((C_0016e890*)(int)value)->sub_0016E890((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 64;
    } else {
        value3 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(12, value3))->sub_000D9310();
    if ((int)value != 0) {
        value4 = (int)value + 64;
    } else {
        value4 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(13, value4))->sub_000D9310();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_01 (0x00178710, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCashReadout::vfunc_01 (0x00178710, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00177FC0(void);
extern "C" void __cdecl sub_00025160(int);

class HUDCashReadout
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HUDCashReadout* vfunc_01(int a1);
};

HUDCashReadout* HUDCashReadout::vfunc_01(int a1)
{
    sub_00177FC0();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

