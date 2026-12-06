// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/WeaponHUD.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_00 (0x0018E4D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponHUD::vfunc_00 (0x0018E4D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00411DDC[];

class WeaponHUD
{
public:
    virtual void* vfunc_00();
};

void* WeaponHUD::vfunc_00()
{
    return DAT_00411DDC;
}

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_05 (0x0018E570, 48 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// WeaponHUD::vfunc_05 (Proto 0x0018E570, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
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
    virtual void vfunc_18(int);
};

struct Field64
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
    virtual void vfunc_18(int);
};

extern "C" void __stdcall sub_0016E190(int);

class WeaponHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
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
    char m_pad04[0x38];
    unsigned char m_Field3C; // +0x3C
    char m_pad3D[0x1F];
    Field5C* m_Field5C; // +0x5C
    char m_pad60[0x4];
    Field64* m_Field64; // +0x64
};

void WeaponHUD::vfunc_05(int a1)
{
    sub_0016E190(a1);
    vfunc_27();
    m_Field64->vfunc_18(0);
    m_Field5C->vfunc_18(0);
    m_Field3C |= 1;
}

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_01 (0x0018E710, 43 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HitsHUD::vfunc_01 (Proto 0x0016BED0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponHUD::vfunc_01 (Proto 0x0018E710, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039D974[];
extern "C" char DAT_0039D97C[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_0016E130(void);

class WeaponHUD
{
public:
    virtual void vfunc_00();
    virtual WeaponHUD* vfunc_01(int a1);
    char m_pad04[0x3C];
    int m_Field40; // +0x40
};

WeaponHUD* WeaponHUD::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_0039D97C;
    m_Field40 = (int)DAT_0039D974;
    sub_0016E130();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_38 (0x0018E9B0, 260 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Refreshes the weapon HUD: reads five weapon and ammo counts (ammo capped at 999), marks it changed when any differ, and registers for updates.
// ============================================================================
// bin: proto
// va: 0x0018E9B0
// what: Refreshes the weapon HUD: reads five weapon and ammo counts (ammo capped at 999), marks it changed when any differ, and registers for updates.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000D8FA0(...);
struct C_000d8fb0 { int sub_000D8FB0(unsigned int, unsigned int); };
struct C_000d9240 { int sub_000D9240(unsigned int, unsigned int, unsigned int); };
struct C_0016e830 { int sub_0016E830(unsigned int); };

extern "C" bool __fastcall sub_0018E9B0(char* value, int unused, int value2)
{
    if ((unsigned char)(int)((C_0016e830*)(int)value)->sub_0016E830((unsigned int)value2) != 0) {
        return (bool)true;
    }
    int ptr = (int)sub_000D8FA0();
    int value3 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)93, (unsigned int)0);
    if (value3 != *(int*)((char*)(int)value + 0x70)) {
        *(int*)((char*)(int)value + 0x70) = value3;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value4 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)94, (unsigned int)0);
    if ((unsigned int)value4 > 999) {
        value4 = 999;
    }
    if (value4 != *(int*)((char*)(int)value + 0x74)) {
        *(int*)((char*)(int)value + 0x74) = value4;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value5 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)95, (unsigned int)0);
    if ((unsigned int)value5 > 999) {
        value5 = 999;
    }
    if (value5 != *(int*)((char*)(int)value + 0x78)) {
        *(int*)((char*)(int)value + 0x78) = value5;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value6 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)96, (unsigned int)0);
    if (value6 != *(int*)((char*)(int)value + 0x7c)) {
        *(int*)((char*)(int)value + 0x7c) = value6;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value7 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)97, (unsigned int)0);
    if (value7 != *(int*)((char*)(int)value + 0x80)) {
        *(int*)((char*)(int)value + 0x80) = value7;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value8 = (int)value + 64;
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)93, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)94, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)95, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)96, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)97, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)143, (unsigned int)value8, (unsigned int)0);
    return (bool)false;
}

