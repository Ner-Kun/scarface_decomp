// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ScriptCharacter.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 6 functions matched (50.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ScriptCharacter::vfunc_00 (0x0057C670, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ScriptCharacter::vfunc_00 (0x0057C670, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00826E18[];

class ScriptCharacter
{
public:
    virtual void* vfunc_00();
};

void* ScriptCharacter::vfunc_00()
{
    return DAT_00826E18;
}

// ============================================================================
// [VERIFIED] ScriptCharacter::vfunc_13 (0x0057C680, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057C680.cpp --va 0x0057C680 --bin pc --match 'vfunc_13@ScriptCharacter@@|vfunc_13@ScriptCharacter@'
// bin: pc
// va: 0x0057C680
// unit: byte twin of xb 0x0016E130 (ScriptCharacter::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ScriptCharacter::vfunc_13 (0x0016E130, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051DCB0(int);
};

extern "C" int DAT_00823A20;
extern "C" void __cdecl sub_00577F20(void);

class ScriptCharacter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
};

void ScriptCharacter::vfunc_13()
{
    sub_00577F20();
    ((Object*)DAT_00823A20)->sub_0051DCB0((int)this);
}

// ============================================================================
// [VERIFIED] ScriptCharacter::vfunc_14 (0x0057CA70, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0057CA70.cpp --va 0x0057CA70 --bin pc --match 'vfunc_14@ScriptCharacter@@|vfunc_14@ScriptCharacter@'
// bin: pc
// va: 0x0057CA70
// unit: byte twin of xb 0x0016E4F0 (ScriptCharacter::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ScriptCharacter::vfunc_14 (0x0016E4F0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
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
    virtual void vfunc_30(int);
    int sub_004BF5D0(int);
};

extern "C" char DAT_00748984[];
extern "C" Object DAT_00825CF4;
extern "C" int DAT_00825CF8;
extern "C" void __cdecl sub_00492520(int, int, int);
extern "C" void __cdecl sub_00578160(void);

class ScriptCharacter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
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
};

void ScriptCharacter::vfunc_14()
{
    sub_00578160();
    sub_00492520((int)this, 1, (int)DAT_00748984);
    ((Object*)DAT_00825CF4.sub_004BF5D0(DAT_00825CF8))->vfunc_30((int)this);
}

