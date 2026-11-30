// verify: python portal/verify.py reports/to_submit/pc_00534550.cpp --va 0x00534550 --bin pc --match 'vfunc_01@AIActionTreeCreatingTask@@|vfunc_01@AIActionTreeCreatingTask@'
// bin: pc
// va: 0x00534550
// unit: byte twin of xb 0x00127470 (AIActionTreeCreatingTask::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_RunToAssistCorpse::vfunc_01 (Proto 0x0010B960), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionTreeCreatingTask::vfunc_01 (Proto 0x00127470, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050D6B0();
};

class AIActionTreeCreatingTask
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void AIActionTreeCreatingTask::vfunc_01()
{
    ((Object*)(int)this + -84)->sub_0050D6B0();
}
