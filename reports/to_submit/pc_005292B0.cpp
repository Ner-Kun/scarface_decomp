// verify: python portal/verify.py reports/to_submit/pc_005292B0.cpp --va 0x005292B0 --bin pc --match 'vfunc_02@AIFullStimulusMonitor@@|vfunc_02@AIFullStimulusMonitor@'
// bin: pc
// va: 0x005292B0
// unit: byte twin of xb 0x0011DF50 (AIFullStimulusMonitor::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIFullStimulusMonitor::vfunc_02 (Proto 0x00102D80), which was matched first;
// its addresses and names were swapped for this function's.
// AIFullStimulusMonitor::vfunc_02 (Proto 0x0011DF50, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    bool sub_0050C1E0();
    void sub_0050C220();
};

class AIFullStimulusMonitor
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    Field04 m_Field04; // +0x04
    char m_pad05[0x4F];
    int m_Field54; // +0x54
};

void AIFullStimulusMonitor::vfunc_02()
{
    if (!m_Field04.sub_0050C1E0()) {
        m_Field04.sub_0050C220();
    }
    m_Field54 = 0;
}
