// verify: python portal/verify.py reports/to_submit/pc_00536020.cpp --va 0x00536020 --bin pc --match 'vfunc_00@AITask_TauntResponse@@|vfunc_00@AITask_TauntResponse@'
// bin: pc
// va: 0x00536020
// unit: byte twin of xb 0x00128AC0 (AITask_TauntResponse::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_TauntResponse::vfunc_00 (0x00128AC0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FE4B0();
    int sub_0050D6C0();
};

class AITask_TauntResponse
{
public:
    virtual void vfunc_00(int a1);
};

void AITask_TauntResponse::vfunc_00(int a1)
{
    ((Object*)((Object*)(int)this + -176)->sub_0050D6C0())->sub_004FE4B0();
}
