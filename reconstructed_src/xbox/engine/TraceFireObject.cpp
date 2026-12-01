// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/TraceFireObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_00 (0x001D3C40, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns TraceFireObject's static class record (ConcreteClassRep<TraceFireObject>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TraceFireObject::vfunc_00 (0x001D3C40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0043B078[];

class TraceFireObject
{
public:
    virtual void* vfunc_00();
};

void* TraceFireObject::vfunc_00()
{
    return DAT_0043B078;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_01 (0x001D3E60, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: TraceFireObject's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// TraceFireObject::vfunc_01 (0x001D3E60, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003C64CC[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0002A770(void);

class TraceFireObject
{
public:
    virtual void vfunc_00();
    virtual TraceFireObject* vfunc_01(int a1);
};

TraceFireObject* TraceFireObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003C64CC;
    sub_0002A770();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_05 (0x001D4520, 76 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: TraceFireObject: base step (0x22710); with the object at +0xA8, gives it slot 46's value (0x484A0) and the block at +0x34 (0x486B0); clears bit 0 of +0xA5.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001D4520.cpp --va 0x001D4520 --bin xb --match 'vfunc_05@TraceFireObject@'
// bin: xb
// va: 0x001D4520
// what: TraceFireObject: base step (0x22710); with the object at +0xA8, gives it slot 46's value (0x484A0) and the block at +0x34 (0x486B0); clears bit 0 of +0xA5.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void __cdecl sub_000484A0(int object, int value);
extern "C" void __cdecl sub_000486B0(int object, void* block);

class TraceFireObject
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
    virtual int vfunc_46();
    void sub_00022710(int a1);   // the base class step
    char m_pad04[0x30];
    int m_Field34;               // +0x34
    char m_pad38[0x6D];
    unsigned char m_FlagA5_0 : 1;   // +0xA5
    char m_padA6[0x02];
    int m_FieldA8;               // +0xA8
};

void TraceFireObject::vfunc_05(int a1)
{
    sub_00022710(a1);
    if (m_FieldA8) {
        sub_000484A0(m_FieldA8, vfunc_46());
        sub_000486B0(m_FieldA8, &m_Field34);
    }
    m_FlagA5_0 = 0;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_16 (0x001D50F0, 114 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: TraceFireObject: clears +0xB4 and +0x104, releases +0xAC (0x12140), with a count at +0xB0 runs slot 17(0) and 0x48AB0, tells 0x491FC4 and runs 0x1D4CD0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001D50F0.cpp --va 0x001D50F0 --bin xb --match 'vfunc_16@TraceFireObject@'
// bin: xb
// va: 0x001D50F0
// what: TraceFireObject: clears +0xB4 and +0x104, releases +0xAC (0x12140), with a count at +0xB0 runs slot 17(0) and 0x48AB0, tells 0x491FC4 and runs 0x1D4CD0.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void __cdecl sub_00012140(int a1, int a2);
extern "C" void __cdecl sub_00048AB0(int a1, unsigned int a2);

class TraceFireObject;

class Class_001D50F0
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
    virtual void vfunc_30(TraceFireObject* object);
};

struct Class_00491FC4
{
    char m_pad00[0x20];
    Class_001D50F0* m_Field20;   // +0x20
};

extern "C" Class_00491FC4* DAT_00491FC4;

class TraceFireObject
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
    virtual void vfunc_17(int a1);
    void sub_001D4CD0();
    char m_pad04[0xA4];
    int m_FieldA8;              // +0xA8
    int m_FieldAC;              // +0xAC
    unsigned int m_FieldB0;     // +0xB0
    int m_FieldB4;              // +0xB4
    char m_padB8[0x4C];
    short m_Field104;           // +0x104
    char m_pad106[0x0A];
    bool m_Field110;            // +0x110
};

void TraceFireObject::vfunc_16()
{
    m_FieldB4 = 0;
    m_Field104 = 0;
    if (m_FieldAC) {
        sub_00012140(m_FieldAC, 0);
    }
    if (m_FieldB0 > 0) {
        vfunc_17(0);
        sub_00048AB0(m_FieldA8, m_FieldB0);
    }
    DAT_00491FC4->m_Field20->vfunc_30(this);
    sub_001D4CD0();
    m_Field110 = false;
}

