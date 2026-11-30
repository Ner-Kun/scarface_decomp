// verify: python portal/verify.py reports/to_submit/pc_004AE2F0.cpp --va 0x004AE2F0 --bin pc --match 'vfunc_00@?$ColliderTracker@V?$ScriptObjectPointer@PAVGameObject@@@@$01@@|vfunc_00@?$ColliderTracker@'
// bin: pc
// va: 0x004AE2F0
// unit: same source as xb 0x00089610 (ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_00 (Proto 0x0007F090), which was matched first;
// its addresses and names were swapped for this function's.

// ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_00 (Proto 0x00089610, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class ColliderTracker_ScriptObjectPointer_GameObject____2_
{
public:
    virtual int vfunc_00(int a1);
};

int ColliderTracker_ScriptObjectPointer_GameObject____2_::vfunc_00(int a1)
{
    return sub_00443A00(*(int*)((int)this + (a1 * 4) + 16));
}
