// verify: python portal/verify.py reports/to_submit/pc_0052DC60.cpp --va 0x0052DC60 --bin pc --match 'vfunc_04@AIConditionHasScriptAttributeSetToTrue@@|vfunc_04@AIConditionHasScriptAttributeSetToTrue@'
// bin: pc
// va: 0x0052DC60
// unit: byte twin of xb 0x00121A70 (AIConditionHasScriptAttributeSetToTrue::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIConditionHasScriptAttributeSetToTrue::vfunc_04 (Proto 0x001063E0), which was matched first;
// its addresses and names were swapped for this function's.

// AIConditionHasScriptAttributeSetToTrue::vfunc_04 (Proto 0x00121A70, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00444310(int, int);
};

extern "C" int __cdecl sub_004C05C0(int);

class AIConditionHasScriptAttributeSetToTrue
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int AIConditionHasScriptAttributeSetToTrue::vfunc_04()
{
    return sub_004C05C0(m_Field08->sub_00444310((int)(&m_Field0C), 0));
}
