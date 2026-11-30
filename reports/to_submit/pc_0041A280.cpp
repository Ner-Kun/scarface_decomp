// verify: python portal/verify.py reports/to_submit/pc_0041A280.cpp --va 0x0041A280 --bin pc --match 'vfunc_04@ExecScriptFunctionAction@@|vfunc_04@ExecScriptFunctionAction@'
// bin: pc
// va: 0x0041A280
// unit: byte twin of xb 0x000C5240 (ExecScriptFunctionAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExecScriptFunctionAction::vfunc_04 (0x000C5240, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExecScriptFunctionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0xC];
    bool m_Field10; // +0x10
};

bool ExecScriptFunctionAction::vfunc_04()
{
    return m_Field10;
}
