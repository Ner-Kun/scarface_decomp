// verify: python portal/verify.py reports/to_submit/pc_005C6420.cpp --va 0x005C6420 --bin pc --match 'vfunc_37@HUDMeterWithIcon@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C6420
// what: HUDMeterWithIcon: unless the base step (0x193DE0) says yes, passes argument 1 to slot 8 of +0x68, slot 17 of +0x70 and (IconName set) slot 17 of +0x78.
// how: twin
// unit: same source as xb 0x00198D90 (xb_00198D90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00023EC0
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
    virtual void vfunc_08(int a1);
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int a1);
};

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
    virtual bool vfunc_37(int a1, int a2);
    bool sub_005A4580(int a1, int a2);   // the base class step
    char m_pad04[0x64];
    Class_00023EC0* m_Field68;   // +0x68
    const char* m_MeterName;     // +0x6C
    Class_00023EC0* m_Field70;   // +0x70
    const char* m_LayerName;     // +0x74
    Class_00023EC0* m_Field78;   // +0x78
    const char* m_IconName;      // +0x7C
};

bool HUDMeterWithIcon::vfunc_37(int a1, int a2)
{
    if (sub_005A4580(a1, a2)) {
        return true;
    }
    if (m_Field68) {
        m_Field68->vfunc_08(a1);
    }
    if (m_Field70) {
        m_Field70->vfunc_17(a1);
    }
    if (m_IconName) {
        m_Field78->vfunc_17(a1);
    }
    return false;
}
