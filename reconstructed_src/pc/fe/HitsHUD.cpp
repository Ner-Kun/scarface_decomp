// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HitsHUD.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_00 (0x005C2840, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_00 (0x005C2840, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00828F00[];

class HitsHUD
{
public:
    virtual void* vfunc_00();
};

void* HitsHUD::vfunc_00()
{
    return DAT_00828F00;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_04 (0x005C28E0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HitsHUD::vfunc_04 (0x00190460), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_04 (0x005C28E0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005A38A0(int);

class HitsHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37(int, int);
    char m_pad04[0x5C];
    unsigned char m_Field60; // +0x60
};

void HitsHUD::vfunc_04(int a1)
{
    sub_005A38A0(a1);
    vfunc_29();
    vfunc_37(1, 0);
    m_Field60 |= 1;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_45 (0x005C29E0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HitsHUD::vfunc_45 (0x00190560), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005C29E0
// what: Hits HUD: tries to hide the element and, if it cannot, resets a stored game value for it; returns whether it was hidden.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_00430570(unsigned int, unsigned int);
struct C_004309d0 { int sub_004309D0(); };
struct C_005a44f0 { int sub_005A44F0(unsigned int); };

extern "C" bool __fastcall sub_005C29E0(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_005a44f0*)(int)value)->sub_005A44F0((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 100;
    } else {
        value3 = 0;
    }
    ((C_004309d0*)(int)sub_00430570(194, value3))->sub_004309D0();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_01 (0x005C2A80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_01 (0x005C2A80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C2820(void);
extern "C" void __cdecl sub_0043CE70(int);

class HitsHUD
{
public:
    virtual void vfunc_00();
    virtual HitsHUD* vfunc_01(int a1);
};

HitsHUD* HitsHUD::vfunc_01(int a1)
{
    sub_005C2820();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

