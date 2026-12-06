// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/WeaponHUD.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_00 (0x001C2A10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns WeaponHUD's static class record (ConcreteClassRep<WeaponHUD>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponHUD::vfunc_00 (0x001C2A10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00438068[];

class WeaponHUD
{
public:
    virtual void* vfunc_00();
};

void* WeaponHUD::vfunc_00()
{
    return DAT_00438068;
}

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_04 (0x001C2AD0, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// WeaponHUD::vfunc_04 (0x001C2AD0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field84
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
    virtual void vfunc_17(int);
};

struct Field8C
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
    virtual void vfunc_17(int);
};

extern "C" void __stdcall sub_00193190(int);

class WeaponHUD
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
    char m_pad04[0x5C];
    unsigned char m_Field60; // +0x60
    char m_pad61[0x23];
    Field84* m_Field84; // +0x84
    char m_pad88[0x4];
    Field8C* m_Field8C; // +0x8C
};

void WeaponHUD::vfunc_04(int a1)
{
    sub_00193190(a1);
    vfunc_29();
    m_Field8C->vfunc_17(0);
    m_Field84->vfunc_17(0);
    m_Field60 |= 1;
}

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_01 (0x001C2E00, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: WeaponHUD's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as HitsHUD::vfunc_01 (0x00190610), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponHUD::vfunc_01 (0x001C2E00, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003C2DE0[];
extern "C" char DAT_003C2DEC[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_00193F80(void);

class WeaponHUD
{
public:
    virtual void vfunc_00();
    virtual WeaponHUD* vfunc_01(int a1);
    char m_pad04[0x60];
    int m_Field64; // +0x64
};

WeaponHUD* WeaponHUD::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003C2DEC;
    m_Field64 = (int)DAT_003C2DE0;
    sub_00193F80();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WeaponHUD::vfunc_44 (0x001C3170, 311 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Activates the weapon HUD: reads the current weapon and ammo counts (capped at 999) and starts listening for their changes.
// ============================================================================
// bin: xb
// va: 0x001C3170
// what: Activates the weapon HUD: reads the current weapon and ammo counts (capped at 999) and starts listening for their changes.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039E148;
extern "C" int __cdecl sub_000EB680(...);
struct C_000eb690 { int sub_000EB690(unsigned int, unsigned int); };
struct C_000eb930 { int sub_000EB930(unsigned int, unsigned int, unsigned int); };
struct C_00193620 { int sub_00193620(unsigned int); };

extern "C" bool __fastcall sub_001C3170(char* value, int unused, int value2)
{
    float f;
    unsigned char flag;
    if ((unsigned char)(int)((C_00193620*)(int)value)->sub_00193620((unsigned int)value2) != 0) {
        return (bool)true;
    }
    int ptr = (int)sub_000EB680();
    int value3 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)124, (unsigned int)0);
    if (value3 != *(int*)((char*)(int)value + 0x98)) {
        f = DAT_0039E148;
        *(int*)((char*)(int)value + 0x98) = value3;
        flag = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x60) | 1);
        *(float*)((char*)(int)value + 0x90) = f;
        *(unsigned char*)((char*)(int)value + 0x60) = flag;
    }
    int value4 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)125, (unsigned int)0);
    if ((unsigned int)value4 > 999) {
        value4 = 999;
    }
    if (value4 != *(int*)((char*)(int)value + 0x9c)) {
        *(int*)((char*)(int)value + 0x9c) = value4;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value5 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)126, (unsigned int)0);
    if ((unsigned int)value5 > 999) {
        value5 = 999;
    }
    if (value5 != *(int*)((char*)(int)value + 0xa0)) {
        *(int*)((char*)(int)value + 0xa0) = value5;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value6 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)127, (unsigned int)0);
    if (value6 != *(int*)((char*)(int)value + 0xa4)) {
        *(int*)((char*)(int)value + 0xa4) = value6;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value7 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)128, (unsigned int)0);
    if (value7 != *(int*)((char*)(int)value + 0xa8)) {
        *(int*)((char*)(int)value + 0xa8) = value7;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value8 = (int)value + 100;
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)124, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)125, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)126, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)127, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)128, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)217, (unsigned int)value8, (unsigned int)0);
    return (bool)false;
}

