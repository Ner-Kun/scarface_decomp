// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/PauseMenuPage.cpp (10 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 10 of 13 functions matched (76.92%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_00 (0x001CA6D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns PauseMenuPage's static class record (ConcreteClassRep<PauseMenuPage>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPage::vfunc_00 (0x001CA6D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00439D20[];

class PauseMenuPage
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPage::vfunc_00()
{
    return DAT_00439D20;
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_04 (0x001CA6E0, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// PauseMenuPage::vfunc_04 (0x001CA6E0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_001CA450();
};

extern "C" void __stdcall sub_0002B700(int);
extern "C" int __stdcall sub_001CA050(int);

class PauseMenuPage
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
    virtual void vfunc_35(int, int, int);
};

void PauseMenuPage::vfunc_04(int a1)
{
    sub_0002B700(a1);
    vfunc_29();
    ((Object*)sub_001CA050((int)this))->sub_001CA450();
    vfunc_35(1, 0, 0);
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_44 (0x001CA770, 125 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: PauseMenuPage: unless the base step (0x193620) says yes, and when interactive, logs its name, makes the object at +0x70 (0x1970E0) with itself as listener.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001CA770.cpp --va 0x001CA770 --bin xb --match 'vfunc_44@PauseMenuPage@'
// bin: xb
// va: 0x001CA770
// what: PauseMenuPage: unless the base step (0x193620) says yes, and when interactive, logs its name, makes the object at +0x70 (0x1970E0) with itself as listener.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00197210
{
public:
    virtual void vfunc_00();
};

class Class_001970E0
{
public:
    Class_001970E0* sub_001970E0();   // sets the new object up and gives it back
    void sub_00197180(int a1, int a2, int a3);
    void sub_00197210(Class_00197210* listener);
};

extern "C" int __cdecl sub_000273D0(const char* name);
extern "C" void* __cdecl sub_000275B0(unsigned int size, int heap);   // AllocateInHeap
extern "C" void __cdecl sub_0006FB50(const char* format, ...);
extern "C" char DAT_003A551C[];
extern "C" char DAT_003C3DD0[];

class Class_00193620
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
    virtual bool vfunc_44(int a1);
    bool sub_00193620(int a1);
    int sub_000CE360();
    char m_pad04[0x60];
};

class PauseMenuPage : public Class_00193620, public Class_00197210
{
public:
    virtual bool vfunc_44(int a1);
    char m_pad68[0x08];
    Class_001970E0* m_Field70;   // +0x70
    int m_pageID;                // +0x74
    bool m_interactive;          // +0x78
};

bool PauseMenuPage::vfunc_44(int a1)
{
    if (sub_00193620(a1)) {
        return true;
    }
    int heap = sub_000273D0(DAT_003A551C);
    if (m_interactive) {
        sub_0006FB50(DAT_003C3DD0, sub_000CE360());
        void* memory = sub_000275B0(0x4C, heap);
        m_Field70 = memory ? ((Class_001970E0*)memory)->sub_001970E0() : 0;
        m_Field70->sub_00197180(1, 1, 0);
        m_Field70->sub_00197210(this);
    }
    return false;
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_45 (0x001CA7F0, 129 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// PauseMenuPage::vfunc_45 (0x001CA7F0, 129 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_002A9290();
};

extern "C" char DAT_003C3DF8[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0006FB50(int, int);
extern "C" bool __stdcall sub_00193D50(int);

class PauseMenuPage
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
    int sub_000CE360();
    char m_pad04[0x64];
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    char m_pad74[0x4];
    bool m_Field78; // +0x78
};

bool PauseMenuPage::vfunc_45(int a1)
{
    int t2, t4, t6;

    if (sub_00193D50(a1)) {
        return true;
    }
    t2 = m_Field68;
    if (m_Field68) {
        ((Object*)t2)->vfunc_00(1);
        m_Field68 = 0;
    }
    t4 = m_Field70;
    if (m_Field70) {
        ((Object*)t4)->vfunc_00(1);
        m_Field70 = 0;
    }
    t6 = m_Field6C;
    if (m_Field6C) {
        ((Object*)t6)->sub_002A9290();
        sub_00027600(t6);
        m_Field6C = 0;
    }
    if (m_Field78) {
        sub_0006FB50((int)DAT_003C3DF8, sub_000CE360());
    }
    return false;
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_00 (0x001CA880, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Adjusts this back by 0x64 bytes and forwards to virtual method slot 59.
// ============================================================================
// bin: xb
// va: 0x001CA880
// what: Adjusts this back by 0x64 bytes and forwards to virtual method slot 59.
// tool: Gemini 4 Neon

struct PauseMenuPage_Primary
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
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    char m_pad04[0x60];
};

class PauseMenuPage_Secondary
{
public:
    virtual void vfunc_00();
};

class PauseMenuPage : public PauseMenuPage_Primary, public PauseMenuPage_Secondary
{
public:
    virtual void vfunc_00();
};

void PauseMenuPage::vfunc_00()
{
    ((PauseMenuPage_Primary*)((char*)this - 0x64))->vfunc_59();
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_01 (0x001CA890, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Adjusts this back by 0x64 bytes and forwards to virtual method slot 60.
// ============================================================================
// bin: xb
// va: 0x001CA890
// what: Adjusts this back by 0x64 bytes and forwards to virtual method slot 60.
// tool: Gemini 4 Neon

struct PauseMenuPage_Primary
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
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    char m_pad04[0x60];
};

class PauseMenuPage_Secondary
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class PauseMenuPage : public PauseMenuPage_Primary, public PauseMenuPage_Secondary
{
public:
    virtual void vfunc_01();
};

void PauseMenuPage::vfunc_01()
{
    ((PauseMenuPage_Primary*)((char*)this - 0x64))->vfunc_60();
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_65 (0x001CA940, 81 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: PauseMenuPage: tells +0x68 (slot 6) the text 0x3C3CA0; with pageID -1 calls 0x22C200 of 0x491FE0, else flags the object from 0x1CA050 and posts 0xD0 (0xEC0F0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001CA940.cpp --va 0x001CA940 --bin xb --match 'vfunc_65@PauseMenuPage@'
// bin: xb
// va: 0x001CA940
// what: PauseMenuPage: tells +0x68 (slot 6) the text 0x3C3CA0; with pageID -1 calls 0x22C200 of 0x491FE0, else flags the object from 0x1CA050 and posts 0xD0 (0xEC0F0).
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_001CA940
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, const char* text);
};

class Class_0022C200
{
public:
    void sub_0022C200(int a1, int a2);
};

class Class_001CA050
{
public:
    char m_pad00[0xA0];
    bool m_FieldA0;   // +0xA0
};

class Class_000EB680
{
public:
    void sub_000EC0F0(int a1, int a2, int a3);
};

extern "C" Class_0022C200* DAT_00491FE0;
extern "C" char DAT_003C3CA0[];
extern "C" Class_001CA050* __cdecl sub_001CA050();
extern "C" Class_000EB680* __cdecl sub_000EB680();

class PauseMenuPage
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
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    char m_pad04[0x64];
    Class_001CA940* m_Field68;   // +0x68
    char m_pad6C[0x08];
    int m_pageID;                // +0x74
};

void PauseMenuPage::vfunc_65()
{
    if (m_Field68) {
        m_Field68->vfunc_06(0, DAT_003C3CA0);
    }
    if (m_pageID == -1) {
        DAT_00491FE0->sub_0022C200(0, 0);
        return;
    }
    sub_001CA050()->m_FieldA0 = true;
    sub_000EB680()->sub_000EC0F0(0xD0, -1, 0);
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_63 (0x001CA9A0, 12 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericMenuClient::vfunc_09 (Proto 0x0016FAA0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPage::vfunc_63 (Proto 0x001CA9A0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003C3E20[];
extern "C" void __cdecl sub_000802E0(int);

class PauseMenuPage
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
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
};

void PauseMenuPage::vfunc_63()
{
    sub_000802E0((int)DAT_003C3E20);
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_66 (0x001CA9B0, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// PauseMenuPage::vfunc_66 (0x001CA9B0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00197B90();
};

class PauseMenuPage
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
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    char m_pad04[0x64];
    int m_Field68; // +0x68
};

void PauseMenuPage::vfunc_66()
{
    int t1;

    t1 = m_Field68;
    if (m_Field68) {
        ((Object*)t1)->sub_00197B90();
        return;
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPage::vfunc_01 (0x001CABC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: PauseMenuPage's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPage::vfunc_01 (0x001CABC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001CAA10(void);
extern "C" void __cdecl sub_00027600(int);

class PauseMenuPage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PauseMenuPage* vfunc_01(int a1);
};

PauseMenuPage* PauseMenuPage::vfunc_01(int a1)
{
    sub_001CAA10();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

