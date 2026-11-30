// verify: python portal/verify.py reports/to_submit/pc_004979D0.cpp --va 0x004979D0 --bin pc --match 'vfunc_04@FightContext@@|vfunc_04@FightContext@'
// bin: pc
// va: 0x004979D0
// unit: byte twin of xb 0x00075710 (FightContext::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FightContext::vfunc_04 (0x00075710, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FightContext
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

int FightContext::vfunc_04()
{
    return m_Field14;
}
