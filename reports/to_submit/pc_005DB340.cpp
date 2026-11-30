// verify: python portal/verify.py reports/to_submit/pc_005DB340.cpp --va 0x005DB340 --bin pc --match 'vfunc_05@HUDColourFadeAnimation@@|vfunc_05@HUDColourFadeAnimation@'
// bin: pc
// va: 0x005DB340
// unit: byte twin of xb 0x001C4B80 (HUDColourFadeAnimation::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HUDColourFadeAnimation::vfunc_05 (0x001C4B80, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HUDColourFadeAnimation
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(bool a1, bool a2, bool a3);
    char m_pad04[0x20];
    bool m_Field24; // +0x24
    bool m_Field25; // +0x25
    bool m_Field26; // +0x26
};

bool HUDColourFadeAnimation::vfunc_05(bool a1, bool a2, bool a3)
{
    m_Field24 = a1;
    m_Field25 = a2;
    m_Field26 = a3;
    return a3;
}
