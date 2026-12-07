// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/EmpireHUD.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] EmpireHUD::vfunc_36 (0x00194050, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as IntimidationHUD::vfunc_37 (PC 0x005BDB80), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00194050.cpp --va 0x00194050 --bin pc --match 'vfunc_36@EmpireHUD@'
// bin: pc
// va: 0x00194050
// what: Asks 0x193DE0 of the same object with its first two arguments and returns its true/false answer.
// how: twin
// unit: byte twin of xb 0x001A37F0 (xb_001A37F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class EmpireHUD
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
    virtual bool vfunc_36(int a1, int a2);
    bool sub_00193B40(int a1, int a2);
};

bool EmpireHUD::vfunc_36(int a1, int a2)
{
    if (sub_00193B40(a1, a2)) {
        return true;
    }
    return false;
}

// ============================================================================
// [VERIFIED] EmpireHUD::vfunc_00 (0x00194070, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Empire HUD: shows itself on message 199.
// ============================================================================
// bin: xb
// va: 0x00194070
// what: Empire HUD: shows itself on message 199.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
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
    virtual void Unk_24(int, int);
};

extern "C" void __fastcall sub_00194070(char* value, int unused, int value2, int value3)
{
    if (value2 == 199) {
        value3 = 1;
        value2 = 1;
        ((VObject*)((int)value + -100))->Unk_24(value2, value3);
        return;
    }
    return;
}

// ============================================================================
// [VERIFIED] EmpireHUD::vfunc_00 (0x00194100, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns EmpireHUD's static class record (ConcreteClassRep<EmpireHUD>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// EmpireHUD::vfunc_00 (0x00194100, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004366E4[];

class EmpireHUD
{
public:
    virtual void* vfunc_00();
};

void* EmpireHUD::vfunc_00()
{
    return DAT_004366E4;
}

// ============================================================================
// [VERIFIED] EmpireHUD::vfunc_45 (0x001B34F0, 174 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Unless an earlier check takes the input, releases its two held objects, clears several flags and returns false.
// ============================================================================
// bin: xb
// va: 0x001B34F0
// what: Unless an earlier check takes the input, releases its two held objects, clears several flags and returns false.
// tool: portal starter code (no AI)

// EmpireHUD::vfunc_45 (0x001B34F0, 174 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_001A7AD0(int);
};

extern "C" char DAT_003BE4B8[];
extern "C" char DAT_003BFA94[];
extern "C" char DAT_003C0978[];
extern "C" int DAT_0048C23C;
extern "C" int DAT_0048C898;
extern "C" void __cdecl sub_000702E0(int, int, int, int, int);
extern "C" void __cdecl sub_000802E0(int);

class EmpireHUD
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
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual bool vfunc_45(int a1);
    bool sub_00193D50(int);
    char m_pad04[0x68];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    char m_pad74[0x4];
    int m_Field78; // +0x78
    unsigned char m_Field7C; // +0x7C
    unsigned char m_Field7D; // +0x7D
};

bool EmpireHUD::vfunc_45(int a1)
{
    int r_ebx, t3, t5;

    if (m_Field78 == -1) {
        *(unsigned char*)(DAT_0048C23C + 89) &= 223;
    }
    if (sub_00193D50(a1)) {
        return true;
    }
    r_ebx = 0;
    ((Object*)DAT_0048C898)->sub_001A7AD0(0);
    *(bool*)(DAT_0048C898 + 356) = false;
    t3 = m_Field6C;
    if (m_Field6C) {
        ((Object*)t3)->vfunc_00(1);
        m_Field6C = 0;
    }
    t5 = m_Field70;
    if (m_Field70 != r_ebx) {
        ((Object*)t5)->vfunc_00(1);
        m_Field70 = r_ebx;
    }
    sub_000702E0((int)DAT_003C0978, r_ebx, r_ebx, r_ebx, -1);
    if (m_Field78 == -1) {
        if (m_Field7C == ((unsigned char)r_ebx)) {
            sub_000802E0((int)DAT_003BE4B8);
        }
        m_Field7C = (unsigned char)r_ebx;
        sub_000702E0((int)DAT_003BFA94, r_ebx, r_ebx, r_ebx, -1);
    }
    m_Field7D = (unsigned char)r_ebx;
    return false;
}

