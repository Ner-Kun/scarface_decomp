// verify: python portal/verify.py reports/to_submit/pc_005DB1D0.cpp --va 0x005DB1D0 --bin pc --match 'vfunc_03@GenericAnimation@@|vfunc_03@GenericAnimation@'
// bin: pc
// va: 0x005DB1D0
// unit: same source as xb 0x001C4A60 (GenericAnimation::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// GenericAnimation::vfunc_03 (0x001C4A60, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericAnimation
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
    char m_pad14[0x4];
    float m_Field18; // +0x18
};

void GenericAnimation::vfunc_03()
{
    int t1;

    t1 = m_Field10;
    m_Field18 = 0.0f;
    m_Field08 = t1;
    vfunc_04();
}
