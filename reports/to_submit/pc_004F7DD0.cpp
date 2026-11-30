// verify: python portal/verify.py reports/to_submit/pc_004F7DD0.cpp --va 0x004F7DD0 --bin pc --match 'vfunc_02@AIActionTreeCreatingTask@@|vfunc_02@AIActionTreeCreatingTask@'
// bin: pc
// va: 0x004F7DD0
// unit: byte twin of xb 0x00123920 (AIActionTreeCreatingTask::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionTreeCreatingTask::vfunc_02 (0x00123920, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004015D0();
};

extern "C" int DAT_00825A78;

class AIActionTreeCreatingTask
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1);
};

int AIActionTreeCreatingTask::vfunc_02(int a1)
{
    *(int*)a1 = *(int*)(DAT_00825A78 + 16);
    *(int*)(a1 + 16) = 0;
    ((Object*)a1)->sub_004015D0();
    return a1;
}
