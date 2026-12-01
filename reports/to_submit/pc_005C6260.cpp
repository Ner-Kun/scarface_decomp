// verify: python portal/verify.py reports/to_submit/pc_005C6260.cpp --va 0x005C6260 --bin pc --match 'vfunc_29@HUDMeterWithIcon@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C6260
// what: HUDMeterWithIcon: HUDCallout2's step (0x193150), slot 59 when MeterName is set, then finds LayerName / IconName into +0x70 / +0x78 and passes the flag.
// how: twin
// unit: same source as xb 0x00198BC0 (xb_00198BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00438F20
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
    virtual void vfunc_17(bool value);
};

extern "C" Class_00438F20* __cdecl sub_00438F20(const char* name);

class HUDMeterWithIcon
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
    void sub_005A3870();   // the step of HUDCallout2
    char m_pad04[0x5C];
    unsigned char m_Bits60 : 4;   // +0x60
    bool m_Flag4 : 1;
    char m_pad61[0x0B];
    const char* m_MeterName;      // +0x6C
    Class_00438F20* m_Field70;    // +0x70
    const char* m_LayerName;      // +0x74
    Class_00438F20* m_Field78;    // +0x78
    const char* m_IconName;       // +0x7C
};

void HUDMeterWithIcon::vfunc_29()
{
    sub_005A3870();
    if (m_MeterName) {
        vfunc_59();
    }
    if (m_LayerName) {
        m_Field70 = sub_00438F20(m_LayerName);
        if (m_Field70) {
            m_Field70->vfunc_17(m_Flag4);
        }
    }
    if (m_IconName) {
        m_Field78 = sub_00438F20(m_IconName);
        if (m_Field78) {
            m_Field78->vfunc_17(m_Flag4);
        }
    }
}
