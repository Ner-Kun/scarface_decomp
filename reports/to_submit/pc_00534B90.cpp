// verify: python portal/verify.py reports/to_submit/pc_00534B90.cpp --va 0x00534B90 --bin pc --match 'vfunc_00@AITask_Cower@@|vfunc_00@AITask_Cower@'
// bin: pc
// va: 0x00534B90
// what: Cower task: gets the task's owning character (the object 0x58 bytes before) and calls a reaction routine on it.
// how: twin
// unit: byte twin of xb 0x00127960 (AITask_Cower::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_Cower::vfunc_00 (0x00127960, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00501300();
    int sub_0050D6C0();
};

class AITask_Cower
{
public:
    virtual void vfunc_00(int a1);
};

void AITask_Cower::vfunc_00(int a1)
{
    ((Object*)((Object*)(int)this + -88)->sub_0050D6C0())->sub_00501300();
}
