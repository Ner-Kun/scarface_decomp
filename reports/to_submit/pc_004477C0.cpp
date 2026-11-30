// verify: python portal/verify.py reports/to_submit/pc_004477C0.cpp --va 0x004477C0 --bin pc --match 'sub_004477C0'
// bin: pc
// va: 0x004477C0
// what: Script command ScriptObject::GetParentGroup: returns the id of the group the object belongs to, or 0 when it is in none.
// how: twin
// unit: same source as xb 0x0002E0D0 (sub_0002E0D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004477C0 (0x0002E0D0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004439C0();
};

int __cdecl sub_004477C0(int a1)
{
    int t1;

    t1 = ((Object*)a1)->sub_004439C0();
    if (t1) {
        return *(int*)(t1 + 16);
    }
    return 0;
}
