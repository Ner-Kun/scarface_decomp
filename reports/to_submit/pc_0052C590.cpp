// verify: python portal/verify.py reports/to_submit/pc_0052C590.cpp --va 0x0052C590 --bin pc --match 'vfunc_06@AIActionCustomLogicalEffect@@|vfunc_06@AIActionCustomLogicalEffect@'
// bin: pc
// va: 0x0052C590
// unit: byte twin of xb 0x00120970 (AIActionCustomLogicalEffect::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionCustomLogicalEffect::vfunc_07 (Proto 0x001053E0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionCustomLogicalEffect::vfunc_06 (Proto 0x00120970, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    virtual void vfunc_00(int);
};

class AIActionCustomLogicalEffect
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
    char m_Field08; // +0x08
    char m_pad09[0x3];
    Field0C* m_Field0C; // +0x0C
};

int AIActionCustomLogicalEffect::vfunc_06()
{
    m_Field0C->vfunc_00(m_Field08);
    return 1;
}
