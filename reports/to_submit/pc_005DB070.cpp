// verify: python portal/verify.py reports/to_submit/pc_005DB070.cpp --va 0x005DB070 --bin pc --match 'vfunc_03@BehaviourAnimPulse@@|vfunc_03@BehaviourAnimPulse@'
// bin: pc
// va: 0x005DB070
// unit: byte twin of xb 0x001C48F0 (BehaviourAnimPulse::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BehaviourAnimPulse::vfunc_03 (0x001C48F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BehaviourAnimPulse
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x14];
    int m_Field18; // +0x18
    char m_pad1C[0x14];
    int m_Field30; // +0x30
};

int BehaviourAnimPulse::vfunc_03()
{
    int t1;

    t1 = m_Field18;
    m_Field30 = m_Field18;
    return t1;
}
