// verify: python portal/verify.py reports/to_submit/pc_0062BCF0.cpp --va 0x0062BCF0 --bin pc --match 'vfunc_11@VehicleRenderMaskTemplate@@|vfunc_11@VehicleRenderMaskTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062BCF0
// unit: same source as xb 0x0020DAF0 (VehicleRenderMaskTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VehicleRenderMaskTemplate::vfunc_11 (0x0020DAF0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class VehicleRenderMaskTemplate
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    unsigned short m_Field24; // +0x24
    char m_pad26[0x2];
    int m_Field28; // +0x28
};

void VehicleRenderMaskTemplate::vfunc_11()
{
    if (m_Field22) {
        m_Field22 = false;
        m_Field24 = 65535;
        m_Field28 = 0;
    }
}
