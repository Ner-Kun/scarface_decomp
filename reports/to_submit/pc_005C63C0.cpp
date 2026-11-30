// verify: python portal/verify.py reports/to_submit/pc_005C63C0.cpp --va 0x005C63C0 --bin pc --match 'vfunc_45@HUDMeterWithIcon@'
// bin: pc
// va: 0x005C63C0
// what: HUDMeterWithIcon: unless the base step (0x193D50) says yes, registers its second base (+0x64) under DataValue and DataValueMax (0xEBA00); false.
// how: twin
// unit: byte twin of xb 0x00198D30 (xb_00198D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004309D0
{
public:
    virtual void vfunc_00();
};

class Class_00430570
{
public:
    void sub_004309D0(int key, Class_004309D0* listener);
};

extern "C" Class_00430570* __cdecl sub_00430570();

class Class_005A44F0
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
    bool sub_005A44F0(int a1);
    char m_pad04[0x60];
};

class HUDMeterWithIcon : public Class_005A44F0, public Class_004309D0
{
public:
    virtual bool vfunc_45(int a1);
    char m_pad68[0x18];
    int m_DataValue;      // +0x80
    int m_DataValueMax;   // +0x84
};

bool HUDMeterWithIcon::vfunc_45(int a1)
{
    if (sub_005A44F0(a1)) {
        return true;
    }
    sub_00430570()->sub_004309D0(m_DataValue, this);
    sub_00430570()->sub_004309D0(m_DataValueMax, this);
    return false;
}
