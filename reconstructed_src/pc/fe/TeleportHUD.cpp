// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/TeleportHUD.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 9 functions matched (55.56%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TeleportHUD::vfunc_00 (0x005C1CF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TeleportHUD::vfunc_00 (0x005C1CF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008286BC[];

class TeleportHUD
{
public:
    virtual void* vfunc_00();
};

void* TeleportHUD::vfunc_00()
{
    return DAT_008286BC;
}

// ============================================================================
// [VERIFIED] TeleportHUD::vfunc_00 (0x005C1D40, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TeleportHUD::vfunc_00 (0x001C1C00), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005C1D40
// what: On event 223, tells the teleport HUD to update.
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

extern "C" void __fastcall sub_005C1D40(char* value, int unused, int value2, int value3)
{
    if (value2 == 223) {
        value3 = 1;
        value2 = 1;
        ((VObject*)((int)value + -100))->Unk_24(value2, value3);
        return;
    }
    return;
}

// ============================================================================
// [VERIFIED] TeleportHUD::vfunc_48 (0x005C1E40, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TeleportHUD::vfunc_48 (0x001C1D00), which was matched first;
// its addresses and names were swapped for this function's.
// TeleportHUD::vfunc_48 (0x005C1E40, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00752B98[];
extern "C" int DAT_00827514;
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_005A3C60(void);

class TeleportHUD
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
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual int vfunc_48();
    char m_pad04[0x6C];
    int m_Field70; // +0x70
    char m_pad74[0x18];
    int m_Field8C; // +0x8C
};

int TeleportHUD::vfunc_48()
{
    int t3;

    sub_005A3C60();
    sub_004922D0((int)DAT_00752B98, 0, 0, 0, -1);
    t3 = DAT_00827514;
    m_Field8C = DAT_00827514;
    m_Field70 = 1;
    return t3;
}

// ============================================================================
// [VERIFIED] TeleportHUD::vfunc_54 (0x005C1E80, 82 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005C1E80.cpp --va 0x005C1E80 --bin pc --match 'vfunc_54@TeleportHUD@@|vfunc_54@TeleportHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C1E80
// unit: same source as xb 0x001C1D40 (TeleportHUD::vfunc_54): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// TeleportHUD::vfunc_54 (0x001C1D40, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
{
    bool sub_005A9840(int);
};

struct FieldA4
{
    void sub_0043B870(int);
};

class TeleportHUD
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
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54(int a1);
    void sub_005B08F0();
    void sub_005B27F0();
    char m_pad04[0x6C];
    int m_Field70; // +0x70
    char m_pad74[0x18];
    Field8C* m_Field8C; // +0x8C
    char m_pad90[0x10];
    bool m_FieldA0; // +0xA0
    char m_padA1[0x3];
    FieldA4* m_FieldA4; // +0xA4
};

void TeleportHUD::vfunc_54(int a1)
{
    if (m_FieldA4) {
        m_FieldA4->sub_0043B870(0);
    }
    sub_005B08F0();
    if (m_Field8C) {
        if (m_Field8C->sub_005A9840(0)) goto L_4F;
        sub_005B27F0();
        if (!m_FieldA0) goto L_4F;
        m_Field70 = 2;
        m_FieldA0 = false;
    }
L_4F:
    ;
}

// ============================================================================
// [VERIFIED] TeleportHUD::vfunc_01 (0x005C1F80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// TeleportHUD::vfunc_01 (0x005C1F80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C1C90(void);
extern "C" void __cdecl sub_0043CE70(int);

class TeleportHUD
{
public:
    virtual void vfunc_00();
    virtual TeleportHUD* vfunc_01(int a1);
};

TeleportHUD* TeleportHUD::vfunc_01(int a1)
{
    sub_005C1C90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

