// verify: python portal/verify.py reports/to_submit/pc_004E8380.cpp --va 0x004E8380 --bin pc --match 'vfunc_02@AIManager@@|vfunc_02@AIManager@'
// bin: pc
// va: 0x004E8380
// unit: byte twin of xb 0x00223BF0 (AIManager::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIManager::vfunc_02 (0x00223BF0, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00515870();
};

extern "C" int __stdcall sub_00514FC0(int);
extern "C" void __cdecl sub_005E1BB0(...);

class AIManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void AIManager::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(11);
    ((Object*)sub_00514FC0(a1))->sub_00515870();
    sub_005E1BB0();
}
