// verify: python portal/verify.py reports/to_submit/pc_005C6DF0.cpp --va 0x005C6DF0 --bin pc --match 'vfunc_36@HUDHeatMeter@@|vfunc_36@HUDHeatMeter@'
// bin: pc
// va: 0x005C6DF0
// unit: byte twin of xb 0x001996E0 (HUDHeatMeter::vfunc_36): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

// Same machine code as HUDTrackable::vfunc_37 (0x001A2BA0), which was matched first;
// its addresses and names were swapped for this function's.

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
    virtual unsigned char vfunc_36(int a1, int);
    unsigned char sub_005A42F0(int a1, int a2);
};

unsigned char HUDHeatMeter::vfunc_36(int a1, int)
{
    return sub_005A42F0(a1, 0) != 0;
}
