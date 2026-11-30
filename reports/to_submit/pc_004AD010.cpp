// verify: python portal/verify.py reports/to_submit/pc_004AD010.cpp --va 0x004AD010 --bin pc --match 'vfunc_01@?$ColliderTracker@PAVExplosion@@$02@@|vfunc_01@?$ColliderTracker@'
// bin: pc
// va: 0x004AD010
// unit: same source as xb 0x00088390 (ColliderTracker<Explosion*, 3>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ColliderTracker<Explosion*, 3>::vfunc_01 (0x00088390, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ColliderTracker_Explosion___3_
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1, int a2);
};

int ColliderTracker_Explosion___3_::vfunc_01(int a1, int a2)
{
    *(int*)((int)this + (a1 * 4) + 16) = a2;
    return a2;
}
