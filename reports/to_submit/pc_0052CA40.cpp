// verify: python portal/verify.py reports/to_submit/pc_0052CA40.cpp --va 0x0052CA40 --bin pc --match 'vfunc_06@AIActionExecuteSimpleScriptMethod@@|vfunc_06@AIActionExecuteSimpleScriptMethod@'
// bin: pc
// va: 0x0052CA40
// unit: byte twin of xb 0x00120CC0 (AIActionExecuteSimpleScriptMethod::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionExecuteSimpleScriptMethod::vfunc_07 (Proto 0x00105720), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionExecuteSimpleScriptMethod::vfunc_06 (Proto 0x00120CC0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00492520(int, int, int);

class AIActionExecuteSimpleScriptMethod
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
    int m_Field0C; // +0x0C
};

int AIActionExecuteSimpleScriptMethod::vfunc_06()
{
    sub_00492520(m_Field08, 1, m_Field0C);
    return 1;
}
