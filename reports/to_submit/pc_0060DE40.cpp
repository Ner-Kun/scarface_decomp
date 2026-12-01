// verify: python portal/verify.py reports/to_submit/pc_0060DE40.cpp --va 0x0060DE40 --bin pc --match 'vfunc_04@WeaponStateProp@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0060DE40
// what: WeaponStateProp: base step (0x1F0C80); fills an empty +0x150 from handle +0x14C of the object behind handle +0xC0; gives slot 40's value to 0x12140.
// how: twin
// unit: same source as xb 0x001F3160 (xb_001F3160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_0060DE40
{
public:
    char m_pad00[0x14C];
    int m_Field14C;   // +0x14C
};

extern "C" Class_0060DE40* __cdecl sub_00443A00(int handle);   // the object a handle stands for
extern "C" void __cdecl sub_00420760(int a1, int a2);

class WeaponStateProp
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
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual int vfunc_40();
    void sub_0060B760(int a1);   // the base class step
    char m_pad04[0xBC];
    int m_FieldC0;                 // +0xC0
    char m_padC4[0x8C];
    Class_0060DE40* m_Field150;    // +0x150
};

void WeaponStateProp::vfunc_04(int a1)
{
    sub_0060B760(a1);
    Class_0060DE40* object = sub_00443A00(m_FieldC0);
    if (!m_Field150 && object) {
        m_Field150 = sub_00443A00(object->m_Field14C);
    }
    if (vfunc_40()) {
        sub_00420760(vfunc_40(), 0);
    }
}
