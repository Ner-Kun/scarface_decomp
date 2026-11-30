// verify: python portal/verify.py reports/to_submit/pc_004AE310.cpp --va 0x004AE310 --bin pc --match 'vfunc_01@?$ColliderTracker@V?$ScriptObjectPointer@PAVGameObject@@@@$01@@|vfunc_01@?$ColliderTracker@'
// bin: pc
// va: 0x004AE310
// unit: same source as xb 0x00089630 (ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_01 (0x00089630, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0(int);
};

class ColliderTracker_ScriptObjectPointer_GameObject____2_
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
};

void ColliderTracker_ScriptObjectPointer_GameObject____2_::vfunc_01(int a1, int a2)
{
    ((Object*)(int)this + (a1 * 4) + 16)->sub_004BF5B0(a2);
}
