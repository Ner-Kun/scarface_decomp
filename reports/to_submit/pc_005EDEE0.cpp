// verify: python portal/verify.py reports/to_submit/pc_005EDEE0.cpp --va 0x005EDEE0 --bin pc --match 'vfunc_16@TraceFireObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005EDEE0
// what: TraceFireObject: clears +0xB4 and +0x104, releases +0xAC (0x12140), with a count at +0xB0 runs slot 17(0) and 0x48AB0, tells 0x491FC4 and runs 0x1D4CD0.
// how: twin
// unit: same source as xb 0x001D50F0 (xb_001D50F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00420760(int a1, int a2);
extern "C" void __cdecl sub_00462A30(int a1, unsigned int a2);

class TraceFireObject;

class Class_005EDEE0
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

struct Class_00822BC4
{
    char m_pad00[0x20];
    Class_005EDEE0* m_Field20;   // +0x20
};

extern "C" Class_00822BC4* DAT_00822BC4;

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
    void sub_005EDC60();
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
        sub_00420760(m_FieldAC, 0);
    }
    if (m_FieldB0 > 0) {
        vfunc_17(0);
        sub_00462A30(m_FieldA8, m_FieldB0);
    }
    DAT_00822BC4->m_Field20->vfunc_30(this);
    sub_005EDC60();
    m_Field110 = false;
}
