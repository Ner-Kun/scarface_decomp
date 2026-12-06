// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/ExoticsHUD2.cpp (18 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 18 of 29 functions matched (62.07%). NOT COMPLETE YET.
// The 11 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_41 (0x0018B090, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_08 (0x000EFD20), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsHUD2::vfunc_41 (0x0018B090, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_003BAC90;

class ExoticsHUD2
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
    virtual float vfunc_41();
};

float ExoticsHUD2::vfunc_41()
{
    return DAT_003BAC90;
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_00 (0x0018B0A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns ExoticsHUD2's static class record (ConcreteClassRep<ExoticsHUD2>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsHUD2::vfunc_00 (0x0018B0A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00435F74[];

class ExoticsHUD2
{
public:
    virtual void* vfunc_00();
};

void* ExoticsHUD2::vfunc_00()
{
    return DAT_00435F74;
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_04 (0x0018B1E0, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ExoticsHUD2::vfunc_04 (0x0018B1E0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00232E90(int, int);
};

extern "C" int DAT_0048C1C8;
extern "C" int DAT_00492910;
extern "C" void __stdcall sub_0002B700(int);

class ExoticsHUD2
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
};

void ExoticsHUD2::vfunc_04(int a1)
{
    sub_0002B700(a1);
    vfunc_29();
    ((Object*)DAT_00492910)->sub_00232E90(5, DAT_0048C1C8);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_01 (0x0018BD90, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: ExoticsHUD2's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsHUD2::vfunc_01 (0x0018BD90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0018B780(void);
extern "C" void __cdecl sub_00027600(int);

class ExoticsHUD2
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ExoticsHUD2* vfunc_01(int a1);
};

ExoticsHUD2* ExoticsHUD2::vfunc_01(int a1)
{
    sub_0018B780();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_00 (0x0018C650, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ExoticsHUD2::vfunc_00 (0x0018C650, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0018BDB0(int);
};

class ExoticsHUD2
{
public:
    virtual void vfunc_00();
};

void ExoticsHUD2::vfunc_00()
{
    ((Object*)(int)this + -100)->sub_0018BDB0(0);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_01 (0x0018C660, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ExoticsHUD2::vfunc_00 (0x0018C650), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsHUD2::vfunc_01 (0x0018C660, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0018BF40(int);
};

class ExoticsHUD2
{
public:
    virtual void vfunc_01();
};

void ExoticsHUD2::vfunc_01()
{
    ((Object*)(int)this + -100)->sub_0018BF40(0);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_35 (0x001911B0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls sub_001933E0(a1, 0, 0) on ExoticsHUD2 and returns whether the byte result is non-zero.
// ============================================================================
// bin: xb
// va: 0x001911B0
// what: Calls sub_001933E0(a1, 0, 0) on ExoticsHUD2 and returns whether the byte result is non-zero.
// tool: Gemini 4 Neon

class ExoticsHUD2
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
    virtual unsigned char vfunc_35(int a1, int a2, int a3);
    unsigned char sub_001933E0(int a1, int a2, int a3);
};

unsigned char ExoticsHUD2::vfunc_35(int a1, int, int)
{
    return sub_001933E0(a1, 0, 0) != 0;
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_32 (0x00193200, 120 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00193200
// what: 
// tool: the portal's starter code (no AI)

// ExoticsHUD2::vfunc_32 (0x00193200, 120 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExoticsHUD2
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
    virtual void vfunc_32(int a1);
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
    virtual void vfunc_53(int);
    virtual void vfunc_54(int);
    virtual bool vfunc_55();
    virtual bool vfunc_56();
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    char m_pad28[0x38];
    unsigned char m_Field60; // +0x60
};

void ExoticsHUD2::vfunc_32(int a1)
{
    int r_edi;
    unsigned char t3;

    if (m_Field60 & 64) {
        vfunc_48();
        if (m_Field60 & 32) goto L_74;
    }
    r_edi = a1;
    if (m_Field20 != -2) {
        vfunc_53(a1);
    }
    t3 = m_Field60;
    if (!(m_Field60 & 1)) {
        if (t3 & 8) {
            if (vfunc_55()) goto L_5A;
        }
        if (!(m_Field60 & 4)) goto L_73;
        if (!vfunc_56()) goto L_73;
    }
L_5A:
    if (!m_Field24) {
        if (!m_Field20) goto L_73;
        vfunc_54(r_edi);
    }
L_73:
L_74:
    ;
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_30 (0x00193370, 110 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ExoticsHUD2::vfunc_30 (PC 0x005A3A80), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00193370.cpp --va 0x00193370 --bin pc --match 'vfunc_30@ExoticsHUD2@'
// bin: pc
// va: 0x00193370
// what: ExoticsHUD2: clears bits 2..4 of +0x60, keeps the argument's +0x04 in +0x4C, +0x28 = -1, passes each set flag there to slots 35 / 36 / 37, clears +0x4C.
// how: twin
// unit: byte twin of xb 0x00193370 (xb_00193370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Class_00193370_Flags
{
    char m_pad00[0x04];
    bool m_Flag0 : 1;   // +0x04
    bool m_Flag1 : 1;
    bool m_Flag2 : 1;
};

struct Class_00193370_Message
{
    int m_Field00;
    Class_00193370_Flags* m_Field04;   // +0x04
};

class ExoticsHUD2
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
    virtual void vfunc_30(Class_00193370_Message* message);
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35(bool a1, int a2, int a3);
    virtual void vfunc_36(bool a1, int a2);
    virtual void vfunc_37(bool a1, int a2);
    char m_pad04[0x24];
    int m_Field28;                     // +0x28
    char m_pad2C[0x20];
    Class_00193370_Flags* m_Field4C;   // +0x4C
    char m_pad50[0x10];
    unsigned char m_Bits60 : 2;        // +0x60
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

void ExoticsHUD2::vfunc_30(Class_00193370_Message* message)
{
    m_Flag2 = 0;
    m_Flag3 = 0;
    m_Flag4 = 0;
    m_Field4C = message->m_Field04;
    m_Field28 = -1;
    if (m_Field4C->m_Flag0) {
        vfunc_35(m_Field4C->m_Flag0, 0, 0);
    }
    if (m_Field4C->m_Flag1) {
        vfunc_36(m_Field4C->m_Flag1, 0);
    }
    if (m_Field4C->m_Flag2) {
        vfunc_37(m_Field4C->m_Flag2, 0);
    }
    m_Field4C = 0;
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_52 (0x001934B0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x001934B0
// what: 
// tool: the portal's starter code (no AI)

// ExoticsHUD2::vfunc_52 (0x001934B0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExoticsHUD2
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
    virtual bool vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual bool vfunc_52();
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
};

bool ExoticsHUD2::vfunc_52()
{
    if (m_Field4C) {
        return true;
    }
    return vfunc_42();
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_33 (0x001934D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ExoticsHUD2::vfunc_33 (0x001934D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00195EB0(int, int, int);
};

extern "C" int DAT_0048C23C;

class ExoticsHUD2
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
    virtual void vfunc_33(int a1, int a2);
};

void ExoticsHUD2::vfunc_33(int a1, int a2)
{
    if (DAT_0048C23C) {
        ((Object*)DAT_0048C23C)->sub_00195EB0(a1, a2, 0);
    }
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_34 (0x001934F0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ExoticsHUD2::vfunc_34 (0x001934F0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00195740();
};

extern "C" int DAT_0048C23C;

class ExoticsHUD2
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
};

void ExoticsHUD2::vfunc_34()
{
    int t1;

    t1 = DAT_0048C23C;
    if (DAT_0048C23C) {
        ((Object*)t1)->sub_00195740();
        return;
    }
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_47 (0x00193500, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: ExoticsHUD2: when project (+0x58) is set, formats it into a 64-byte name (0x3BAD90) and hands it to 0x243C0; then calls 0x64410 with 0x3BAC84.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00193500.cpp --va 0x00193500 --bin xb --match 'vfunc_47@ExoticsHUD2@'
// bin: xb
// va: 0x00193500
// what: ExoticsHUD2: when project (+0x58) is set, formats it into a 64-byte name (0x3BAD90) and hands it to 0x243C0; then calls 0x64410 with 0x3BAC84.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FB7E0(char* buffer, const char* format, ...);
extern "C" void __cdecl sub_000243C0(const char* name);
extern "C" void __cdecl sub_00064410(const char* text);
extern "C" char DAT_003BAD90[];
extern "C" char DAT_003BAC84[];

class ExoticsHUD2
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
    char m_pad04[0x54];
    const char* m_project;   // +0x58
};

void ExoticsHUD2::vfunc_47()
{
    char name[64];
    if (m_project) {
        sub_002FB7E0(name, DAT_003BAD90, m_project);
        sub_000243C0(name);
    }
    sub_00064410(DAT_003BAC84);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_48 (0x00193560, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: ExoticsHUD2: clears bits 5 and 6 of +0x60; when project (+0x58) is set, formats its name (0x3BAD90) and loads it (0x24530); then slots 29 and 44(1).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00193560.cpp --va 0x00193560 --bin xb --match 'vfunc_48@ExoticsHUD2@'
// bin: xb
// va: 0x00193560
// what: ExoticsHUD2: clears bits 5 and 6 of +0x60; when project (+0x58) is set, formats its name (0x3BAD90) and loads it (0x24530); then slots 29 and 44(1).
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FB7E0(char* buffer, const char* format, ...);
extern "C" void __cdecl sub_00024530(const char* name, const char* text, int a3, int a4, int a5);
extern "C" char DAT_003BAD90[];
extern "C" char DAT_003BAC84[];
extern "C" int DAT_00434C78;

class ExoticsHUD2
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
    virtual void vfunc_44(int a1);
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    char m_pad04[0x54];
    const char* m_project;       // +0x58
    char m_pad5C[0x04];
    unsigned char m_Bits60 : 5;  // +0x60
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

void ExoticsHUD2::vfunc_48()
{
    char name[64];
    m_Flag5 = 0;
    m_Flag6 = 0;
    if (m_project) {
        sub_002FB7E0(name, DAT_003BAD90, m_project);
        sub_00024530(name, DAT_003BAC84, DAT_00434C78, 2, 1);
    }
    vfunc_29();
    vfunc_44(1);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_49 (0x001935C0, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ExoticsHUD2::vfunc_49 (0x001935C0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExoticsHUD2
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
    virtual void vfunc_45(int);
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
};

void ExoticsHUD2::vfunc_49()
{
    vfunc_45(1);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_50 (0x001935D0, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as BusinessHUD::vfunc_50 (0x00190800), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsHUD2::vfunc_50 (0x001935D0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9448[];
extern "C" int __cdecl sub_00078800(int);
extern "C" void __cdecl sub_000788D0(int, int, int, int, int);

class ExoticsHUD2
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
};

void ExoticsHUD2::vfunc_50()
{
    sub_000788D0(sub_00078800((int)DAT_003B9448), 500, 0, 3, 0);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_51 (0x00193600, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as BusinessHUD::vfunc_51 (0x00190830), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsHUD2::vfunc_51 (0x00193600, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9448[];
extern "C" void __cdecl sub_000782B0(int, int, int, int);
extern "C" int __cdecl sub_00078800(int);

class ExoticsHUD2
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
};

void ExoticsHUD2::vfunc_51()
{
    sub_000782B0(sub_00078800((int)DAT_003B9448), 500, 0, 0);
}

// ============================================================================
// [VERIFIED] ExoticsHUD2::vfunc_57 (0x001937A0, 258 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Exotics HUD: creates its two fade animations for its image the first time, one fading in and one fading out.
// ============================================================================
// bin: xb
// va: 0x001937A0
// what: Exotics HUD: creates its two fade animations for its image the first time, one fading in and one fading out.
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
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual double Unk_29(int);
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
    virtual double Unk_29(int);
};

extern "C" int __cdecl sub_000275B0(...);
struct C_001c45f0 { void sub_001C45F0(unsigned int, unsigned int); };
struct C_001c4ac0 { int sub_001C4AC0(unsigned int, unsigned int, float); };
struct C_001c4b00 { int sub_001C4B00(); };
struct C_00240c70 { void sub_00240C70(unsigned int); };
struct C_00241970 { int sub_00241970(); };

extern "C" int __fastcall sub_001937A0(char* value, int unused)
{
    int ptr;
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int ptr7;
    int ptr8;
    int result = *(int*)((char*)(int)value + 0x44);
    if (result != 0) {
        if (*(int*)((char*)(int)value + 0x2c) == 0) {
            ptr = (int)sub_000275B0((unsigned int)24, (unsigned int)23);
            if (ptr != 0) {
                ptr2 = (int)((C_00241970*)ptr)->sub_00241970();
            } else {
                ptr2 = 0;
            }
            ((C_001c45f0*)ptr2)->sub_001C45F0((unsigned int)*(int*)((char*)(int)value + 0x44), (unsigned int)8);
            ptr3 = (int)sub_000275B0((unsigned int)36, (unsigned int)23);
            if (ptr3 != 0) {
                ptr4 = (int)((C_001c4b00*)ptr3)->sub_001C4B00();
            } else {
                ptr4 = 0;
            }
            ((C_00240c70*)ptr4)->sub_00240C70((unsigned int)ptr2);
            ((C_001c4ac0*)ptr4)->sub_001C4AC0((unsigned int)0, (unsigned int)1132396544, (float)((VObject*)(int)value)->Unk_29(0));
            *(int*)((char*)(int)value + 0x2c) = ptr4;
        }
        result = *(int*)((char*)(int)value + 0x34);
        if (result == 0) {
            ptr5 = (int)sub_000275B0((unsigned int)24, (unsigned int)23);
            if (ptr5 != 0) {
                ptr6 = (int)((C_00241970*)ptr5)->sub_00241970();
            } else {
                ptr6 = 0;
            }
            ((C_001c45f0*)ptr6)->sub_001C45F0((unsigned int)*(int*)((char*)(int)value + 0x44), (unsigned int)8);
            ptr7 = (int)sub_000275B0((unsigned int)36, (unsigned int)23);
            if (ptr7 != 0) {
                ptr8 = (int)((C_001c4b00*)ptr7)->sub_001C4B00();
            } else {
                ptr8 = 0;
            }
            ((C_00240c70*)ptr8)->sub_00240C70((unsigned int)ptr6);
            result = (int)((C_001c4ac0*)ptr8)->sub_001C4AC0((unsigned int)1132396544, (unsigned int)0, (float)((VObject2*)(int)value)->Unk_29(0));
            *(int*)((char*)(int)value + 0x34) = ptr8;
        }
    }
    return result;
}

