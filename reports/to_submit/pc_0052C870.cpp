// verify: python portal/verify.py reports/to_submit/pc_0052C870.cpp --va 0x0052C870 --bin pc --match 'vfunc_09@AIActionPlayAnimAbstract@@|vfunc_09@AIActionPlayAnimAbstract@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052C870
// unit: same source as xb 0x00120B70 (AIActionPlayAnimAbstract::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionPlayAnimAbstract::vfunc_09 (Proto 0x001055D0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionPlayAnimAbstract::vfunc_09 (Proto 0x00120B70, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00572250();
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
    virtual void vfunc_08();
    virtual bool vfunc_09();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

bool AIActionPlayAnimAbstract::vfunc_09()
{
    return m_Field08->sub_00572250() >= m_Field0C;
}
