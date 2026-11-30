// verify: python portal/verify.py reports/to_submit/pc_0052CC10.cpp --va 0x0052CC10 --bin pc --match 'vfunc_06@AIActionRequestRepeatTaskProcess@@|vfunc_06@AIActionRequestRepeatTaskProcess@'
// bin: pc
// va: 0x0052CC10
// unit: byte twin of xb 0x00120DF0 (AIActionRequestRepeatTaskProcess::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionRequestRepeatTaskProcess::vfunc_06 (0x00120DF0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AIActionRequestRepeatTaskProcess
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int AIActionRequestRepeatTaskProcess::vfunc_06()
{
    *(bool*)(m_Field08 + 980) = true;
    return 1;
}
