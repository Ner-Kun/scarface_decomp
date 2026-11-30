// verify: python portal/verify.py reports/to_submit/pc_005C6E50.cpp --va 0x005C6E50 --bin pc --match 'vfunc_37@HUDHeatMeter@@|vfunc_37@HUDHeatMeter@'
// bin: pc
// va: 0x005C6E50
// unit: same source as xb 0x00199740 (HUDHeatMeter::vfunc_37): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// HUDHeatMeter::vfunc_37 (0x00199740, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HUDHeatMeter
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
    bool sub_005C6420(int, int);
    char m_pad04[0xAC];
    float m_FieldB0; // +0xB0
};

bool HUDHeatMeter::vfunc_37(int a1, int a2)
{
    if (sub_005C6420(a1, a2)) {
        return true;
    }
    m_FieldB0 = 0.0f;
    return false;
}
