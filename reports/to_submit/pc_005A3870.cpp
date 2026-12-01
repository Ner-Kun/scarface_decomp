// verify: python portal/verify.py reports/to_submit/pc_005A3870.cpp --va 0x005A3870 --bin pc --match 'vfunc_29@HUDCallout2@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A3870
// what: HUDCallout2: when page (+0x54) is set, looks it up (0x23EC0) into +0x44 and passes the flag (bit 4 at +0x60) to slot 17 of the result.
// how: twin
// unit: same source as xb 0x00193150 (xb_00193150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

class HUDCallout2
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
    char m_pad04[0x40];
    Class_00438F20* m_Field44;   // +0x44
    char m_pad48[0x0C];
    const char* m_page;          // +0x54
    char m_pad58[0x08];
    unsigned char m_Bits0 : 4;   // +0x60
    bool m_Flag4 : 1;
};

void HUDCallout2::vfunc_29()
{
    if (m_page) {
        m_Field44 = sub_00438F20(m_page);
        if (m_Field44) {
            m_Field44->vfunc_17(m_Flag4);
        }
    }
}
