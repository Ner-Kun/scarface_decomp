// verify: python portal/verify.py reports/to_submit/pc_004477E0.cpp --va 0x004477E0 --bin pc --match 'sub_004477E0'
// bin: pc
// va: 0x004477E0
// what: Script command GetClass: returns the name of the object's class, read from its class record.
// how: twin
// unit: same source as xb 0x0002E0F0 (sub_0002E0F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004477E0 (0x0002E0F0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual int vfunc_00();
};

int __cdecl sub_004477E0(int a1)
{
    ((Object*)a1)->vfunc_00();
    return *(int*)(((Object*)a1)->vfunc_00() + 20);
}
