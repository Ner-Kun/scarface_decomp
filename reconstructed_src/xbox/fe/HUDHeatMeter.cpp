// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDHeatMeter.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 11 functions matched (81.82%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_00 (0x00199510, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDHeatMeter's static class record (ConcreteClassRep<HUDHeatMeter>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDHeatMeter::vfunc_00 (0x00199510, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00436B5C[];

class HUDHeatMeter
{
public:
    virtual void* vfunc_00();
};

void* HUDHeatMeter::vfunc_00()
{
    return DAT_00436B5C;
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_29 (0x00199520, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HUDHeatMeter: just calls HUDMeterWithIcon's version of this slot.
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDHeatMeter::vfunc_29 (0x00199520, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00198BC0(void);

class HUDHeatMeter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_29();
};

void HUDHeatMeter::vfunc_29()
{
    sub_00198BC0();
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_62 (0x00199680, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Heat meter HUD: compares the current level with a threshold and switches the warning display on or off.
// ============================================================================
// bin: xb
// va: 0x00199680
// what: Heat meter HUD: compares the current level with a threshold and switches the warning display on or off.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual double Unk_03();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

extern "C" void __fastcall sub_00199680(char* value, int unused)
{
    double f = ((VObject*)*(int*)((char*)(int)value + 0x68))->Unk_03();
    int ptr = *(int*)((char*)(int)value + 0x9c);
    if (f >= *(float*)((char*)(int)value + 0xa4)) {
        *(unsigned char*)((char*)(int)value + 0xa0) = 1;
        ((VObject2*)ptr)->Unk_02(0);
        return;
    }
    *(unsigned char*)((char*)(int)value + 0xa0) = 0;
    ((VObject3*)ptr)->Unk_02(1);
    return;
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_35 (0x001996C0, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as HUDHeatMeter::vfunc_35 (PC 0x005C6DD0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001996C0.cpp --va 0x001996C0 --bin pc --match 'vfunc_35@HUDHeatMeter@'
// bin: pc
// va: 0x001996C0
// what: Asks 0x1933E0 of the same object with its first two arguments and 0 and returns its true/false answer.
// how: twin
// unit: byte twin of xb 0x001996C0 (xb_001996C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class HUDHeatMeter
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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual bool vfunc_35(int a1, int a2, int a3);
    bool sub_001933E0(int a1, int a2, int a3);
};

bool HUDHeatMeter::vfunc_35(int a1, int a2, int a3)
{
    if (sub_001933E0(a1, a2, 0)) {
        return true;
    }
    return false;
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_36 (0x001996E0, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDTrackable::vfunc_37 (0x001A2BA0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x001996E0
// what: Calls sub_00193B40(a1, 0) on this trackable HUD element and returns whether the result is non-zero.
// tool: Gemini 4 Neon

class HUDHeatMeter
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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual unsigned char vfunc_36(int a1, int);
    unsigned char sub_00193B40(int a1, int a2);
};

unsigned char HUDHeatMeter::vfunc_36(int a1, int)
{
    return sub_00193B40(a1, 0) != 0;
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_44 (0x00199700, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns true if an earlier check succeeds; otherwise saves a value read from a linked object and calls one of its own methods.
// ============================================================================
// bin: xb
// va: 0x00199700
// what: Returns true if an earlier check succeeds; otherwise saves a value read from a linked object and calls one of its own methods.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual double Unk_05();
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
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual int Unk_3E();
};

struct C_00198ca0 { int sub_00198CA0(unsigned int); };

extern "C" bool __fastcall sub_00199700(char* value, int unused, int unused2)
{
    if ((unsigned char)(int)((C_00198ca0*)(int)value)->sub_00198CA0((unsigned int)0) != 0) {
        return (bool)true;
    }
    *(float*)((char*)(int)value + 0xa4) = (float)((VObject*)*(int*)((char*)(int)value + 0x68))->Unk_05();
    ((VObject2*)(int)value)->Unk_3E();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_37 (0x00199740, 47 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 /arch:SSE
// ============================================================================
// bin: xb
// va: 0x00199740
// what: 
// tool: the portal's starter code (no AI)

// HUDHeatMeter::vfunc_37 (0x00199740, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HUDHeatMeter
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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual bool vfunc_37(int a1, int a2);
    bool sub_00198D90(int, int);
    char m_pad04[0xAC];
    float m_FieldB0; // +0xB0
};

bool HUDHeatMeter::vfunc_37(int a1, int a2)
{
    if (sub_00198D90(a1, a2)) {
        return true;
    }
    m_FieldB0 = 0.0f;
    return false;
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_60 (0x00199770, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDHeatMeter::vfunc_60 (0x00199770, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
};

class HUDHeatMeter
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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37(int, int);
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
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60(int a1, bool a2);
    virtual void vfunc_61();
    virtual void vfunc_62();
    char m_pad04[0x5C];
    unsigned char m_Field60; // +0x60
    char m_pad61[0x7];
    Field68* m_Field68; // +0x68
};

void HUDHeatMeter::vfunc_60(int a1, bool a2)
{
    m_Field68->vfunc_01(a1);
    m_Field60 = (unsigned char)(m_Field60 | 1);
    if (!a2) {
        vfunc_37(1, 0);
    }
    vfunc_62();
}

// ============================================================================
// [VERIFIED] HUDHeatMeter::vfunc_01 (0x0019A6A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HUDHeatMeter's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDHeatMeter::vfunc_01 (0x0019A6A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001994C0(void);
extern "C" void __cdecl sub_00027600(int);

class HUDHeatMeter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HUDHeatMeter* vfunc_01(int a1);
};

HUDHeatMeter* HUDHeatMeter::vfunc_01(int a1)
{
    sub_001994C0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

