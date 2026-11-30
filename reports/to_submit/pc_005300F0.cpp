// verify: python portal/verify.py reports/to_submit/pc_005300F0.cpp --va 0x005300F0 --bin pc --match 'vfunc_01@AITask_CopChallenge@@|vfunc_01@AITask_CopChallenge@'
// bin: pc
// va: 0x005300F0
// unit: byte twin of xb 0x00123770 (AITask_CopChallenge::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_CopChallenge::vfunc_01 (Proto 0x001080A0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_CopChallenge::vfunc_01 (Proto 0x00123770, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050D6B0();
};

class AITask_CopChallenge
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void AITask_CopChallenge::vfunc_01()
{
    ((Object*)(int)this + -88)->sub_0050D6B0();
}
