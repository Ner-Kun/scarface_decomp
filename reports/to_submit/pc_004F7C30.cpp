// verify: python portal/verify.py reports/to_submit/pc_004F7C30.cpp --va 0x004F7C30 --bin pc --match 'sub_004F7C30'
// bin: pc
// va: 0x004F7C30
// unit: byte twin of xb 0x000EF310 (sub_000EF310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F7C30 (0x000EF310, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field58
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_004F7C30
{
public:
    void sub_004F7C30();
    char m_pad00[0x58];
    Field58* m_Field58; // +0x58
};

void Class_004F7C30::sub_004F7C30()
{
    m_Field58->vfunc_01();
}
