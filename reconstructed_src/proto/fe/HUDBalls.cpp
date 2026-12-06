// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/HUDBalls.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDBalls::vfunc_00 (0x001712B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDBalls::vfunc_00 (0x001712B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00410790[];

class HUDBalls
{
public:
    virtual void* vfunc_00();
};

void* HUDBalls::vfunc_00()
{
    return DAT_00410790;
}

// ============================================================================
// [VERIFIED] HUDBalls::vfunc_30 (0x00171350, 89 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x00171350
// what: 
// tool: the portal's starter code (no AI)

// HUDBalls::vfunc_30 (Proto 0x00171350, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field44
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
    virtual bool vfunc_07();
};

struct Field78
{
    virtual void vfunc_00(int);
    virtual bool vfunc_01();
};

extern "C" void __stdcall sub_0021AF00(int);

class HUDBalls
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
    virtual void vfunc_30(int a1);
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    char m_pad04[0x38];
    unsigned char m_Field3C; // +0x3C
    char m_pad3D[0x7];
    Field44* m_Field44; // +0x44
    char m_pad48[0x30];
    Field78* m_Field78; // +0x78
    bool m_Field7C; // +0x7C
};

void HUDBalls::vfunc_30(int a1)
{
    if (m_Field3C & 1) {
        sub_0021AF00(a1);
        if (m_Field44->vfunc_07()) {
            m_Field44->vfunc_06(a1);
            goto L_2F;
        }
        m_Field3C &= 254;
    }
L_2F:
    vfunc_47();
    if (!m_Field7C) {
        if (m_Field78->vfunc_01()) goto L_54;
    }
    m_Field78->vfunc_00(a1);
L_54:
    ;
}

// ============================================================================
// [VERIFIED] HUDBalls::vfunc_00 (0x001713B0, 92 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Handles HUD messages by type: one refreshes the HUD, and two others pass the message's value to two of its methods.
// ============================================================================
// bin: proto
// va: 0x001713B0
// what: Handles HUD messages by type: one refreshes the HUD, and two others pass the message's value to two of its methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual int Unk_2D(int, int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual int Unk_2E(int);
};

extern "C" int __cdecl sub_000D8FA0(...);

extern "C" void __fastcall sub_001713B0(char* value, int unused, int value2, int obj)
{
    if (value2 == 65) {
        ((VObject*)((int)value + -64))->Unk_2F();
    }
    sub_000D8FA0();
    if (value2 == *(int*)((char*)(int)value + 0x1c)) {
        ((VObject2*)((int)value + -64))->Unk_2D(*(int*)((char*)obj + 8), 0);
        return;
    }
    if (value2 == *(int*)((char*)(int)value + 0x20)) {
        ((VObject3*)((int)value + -64))->Unk_2E(*(int*)((char*)obj + 8));
    }
    return;
}

// ============================================================================
// [VERIFIED] HUDBalls::vfunc_47 (0x00171410, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Hides a linked display item and sets a flag when a global value reaches the stored limit, otherwise shows it and clears the flag.
// ============================================================================
// bin: proto
// va: 0x00171410
// what: Hides a linked display item and sets a flag when a global value reaches the stored limit, otherwise shows it and clears the flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

struct C_000d8fa0 { int sub_000D8FA0(unsigned int, unsigned int); };
struct C_000d8fc0 { double sub_000D8FC0(); };

extern "C" void __fastcall sub_00171410(char* value, int unused)
{
    double f = (double)((C_000d8fc0*)(int)((C_000d8fa0*)(int)value)->sub_000D8FA0((unsigned int)65, (unsigned int)0))->sub_000D8FC0();
    int ptr = *(int*)((char*)(int)value + 0x78);
    if (f >= *(float*)((char*)(int)value + 0x80)) {
        *(unsigned char*)((char*)(int)value + 0x7c) = 1;
        ((VObject*)ptr)->Unk_02(0);
        return;
    }
    *(unsigned char*)((char*)(int)value + 0x7c) = 0;
    ((VObject2*)ptr)->Unk_02(1);
    return;
}

// ============================================================================
// [VERIFIED] HUDBalls::vfunc_01 (0x00171F30, 87 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDBalls::vfunc_01 (Proto 0x00171F30, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

extern "C" char DAT_003987C8[];
extern "C" char DAT_003987D4[];
extern "C" char DAT_00398894[];
extern "C" char DAT_0039889C[];
extern "C" void __cdecl sub_00025160(int);

class HUDBalls
{
public:
    virtual void vfunc_00();
    virtual HUDBalls* vfunc_01(int a1);
    void sub_0016E130();
    char m_pad04[0x3C];
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    char m_pad48[0x30];
    int m_Field78; // +0x78
};

HUDBalls* HUDBalls::vfunc_01(int a1)
{
    int t1, t3;

    t1 = m_Field78;
    *(int*)this = (int)DAT_0039889C;
    m_Field40 = (int)DAT_00398894;
    if (m_Field78) {
        sub_00025160(t1);
    }
    t3 = m_Field44;
    *(int*)this = (int)DAT_003987D4;
    m_Field40 = (int)DAT_003987C8;
    if (m_Field44) {
        ((Object*)t3)->vfunc_00(1);
    }
    sub_0016E130();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

