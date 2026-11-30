// verify: python portal/verify.py reports/to_submit/pc_004AD000.cpp --va 0x004AD000 --bin pc --match 'vfunc_00@?$ColliderTracker@PAVExplosion@@$02@@|vfunc_00@?$ColliderTracker@'
// bin: pc
// va: 0x004AD000
// unit: same source as xb 0x00088380 (ColliderTracker<Explosion*, 3>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ColliderTracker<Explosion*, 3>::vfunc_00 (0x00088380, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ColliderTracker_Explosion___3_
{
public:
    virtual int vfunc_00(int a1);
};

int ColliderTracker_Explosion___3_::vfunc_00(int a1)
{
    return *(int*)((int)this + (a1 * 4) + 16);
}
