// verify: python portal/verify.py reports/to_submit/pc_00616800.cpp --va 0x00616800 --bin pc --match 'vfunc_11@ParticleEffectTemplate@@|vfunc_11@ParticleEffectTemplate@'
// bin: pc
// va: 0x00616800
// unit: same source as xb 0x001FC130 (ParticleEffectTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ParticleEffectTemplate::vfunc_11 (0x001FC130, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_005E1BB0();
};

class ParticleEffectTemplate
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
    Field24 m_Field24; // +0x24
};

void ParticleEffectTemplate::vfunc_11()
{
    m_Field24.sub_005E1BB0();
    m_Field22 = false;
}
