// verify: python portal/verify.py reports/to_submit/pc_005DAFF0.cpp --va 0x005DAFF0 --bin pc --match 'vfunc_00@BehaviourAnimPulse@@|vfunc_00@BehaviourAnimPulse@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005DAFF0
// unit: same source as xb 0x001C4870 (BehaviourAnimPulse::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BehaviourAnimPulse::vfunc_00 (0x001C4870, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BehaviourAnimPulse
{
public:
    virtual bool vfunc_00(int a1);
    virtual bool vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool BehaviourAnimPulse::vfunc_00(int a1)
{
    if (!m_Field04) {
        if (m_Field08) goto L_17;
        return false;
    }
L_17:
    if (!vfunc_01()) {
        vfunc_04(a1);
        vfunc_05();
    }
    return true;
}
