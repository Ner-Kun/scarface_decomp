// verify: python portal/verify.py reports/to_submit/pc_005DB060.cpp --va 0x005DB060 --bin pc --match 'vfunc_02@BehaviourAnimPulse@@|vfunc_02@BehaviourAnimPulse@'
// bin: pc
// va: 0x005DB060
// unit: byte twin of xb 0x001C48E0 (BehaviourAnimPulse::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BehaviourAnimPulse::vfunc_02 (0x001C48E0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BehaviourAnimPulse
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02(bool a1);
    char m_pad04[0x28];
    bool m_Field2C; // +0x2C
};

bool BehaviourAnimPulse::vfunc_02(bool a1)
{
    m_Field2C = a1;
    return a1;
}
