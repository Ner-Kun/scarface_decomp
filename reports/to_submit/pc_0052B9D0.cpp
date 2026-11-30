// verify: python portal/verify.py reports/to_submit/pc_0052B9D0.cpp --va 0x0052B9D0 --bin pc --match 'vfunc_03@AIActionSkipIfFail@@|vfunc_03@AIActionSkipIfFail@'
// bin: pc
// va: 0x0052B9D0
// unit: byte twin of xb 0x0011FD70 (AIActionSkipIfFail::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionSkipIfFail::vfunc_03 (Proto 0x00104A70), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionSkipIfFail::vfunc_03 (Proto 0x0011FD70, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00529520();
};

class AIActionSkipIfFail
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

int AIActionSkipIfFail::vfunc_03()
{
    int r_eax;

    r_eax = m_Field08->sub_00529520();
    if (!r_eax) {
        r_eax = 2;
    }
    return r_eax;
}
