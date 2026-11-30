// verify: python portal/verify.py reports/to_submit/pc_0052C9A0.cpp --va 0x0052C9A0 --bin pc --match 'vfunc_02@AIActionWaitForInterval@@|vfunc_02@AIActionWaitForInterval@'
// bin: pc
// va: 0x0052C9A0
// unit: byte twin of xb 0x00120C60 (AIActionWaitForInterval::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionWaitForInterval::vfunc_02 (Proto 0x001056C0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionWaitForInterval::vfunc_02 (Proto 0x00120C60, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class AIActionWaitForInterval
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int AIActionWaitForInterval::vfunc_02()
{
    int t1;

    t1 = DAT_0080AC04;
    m_Field08 = *(int*)(DAT_0080AC04 + 44) + m_Field0C;
    return t1;
}
