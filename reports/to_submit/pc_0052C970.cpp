// verify: python portal/verify.py reports/to_submit/pc_0052C970.cpp --va 0x0052C970 --bin pc --match 'vfunc_05@AIActionWaitForInterval@@|vfunc_05@AIActionWaitForInterval@'
// bin: pc
// va: 0x0052C970
// unit: byte twin of xb 0x00120C30 (AIActionWaitForInterval::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionWaitForInterval::vfunc_06 (Proto 0x00105690), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionWaitForInterval::vfunc_05 (Proto 0x00120C30, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;
extern "C" bool __cdecl sub_00401260(void);

class AIActionWaitForInterval
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int AIActionWaitForInterval::vfunc_05()
{
    if (sub_00401260()) {
        if (*(int*)(DAT_0080AC04 + 44) < m_Field08) goto L_20;
        return 1;
    }
L_20:
    return 0;
}
