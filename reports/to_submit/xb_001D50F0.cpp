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
