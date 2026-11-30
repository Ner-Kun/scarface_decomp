// verify: python portal/verify.py reports/to_submit/pc_0052C8B0.cpp --va 0x0052C8B0 --bin pc --match 'vfunc_07@AIActionPlayAnimAbstract@@|vfunc_07@AIActionPlayAnimAbstract@'
// bin: pc
// va: 0x0052C8B0
// unit: byte twin of xb 0x00120BB0 (AIActionPlayAnimAbstract::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionPlayAnimAbstract::vfunc_04 (Proto 0x00105610), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionPlayAnimAbstract::vfunc_07 (Proto 0x00120BB0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00574990(int);
};

class AIActionPlayAnimAbstract
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

void AIActionPlayAnimAbstract::vfunc_07()
{
    m_Field08->sub_00574990(0);
}
