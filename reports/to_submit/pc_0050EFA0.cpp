// verify: python portal/verify.py reports/to_submit/pc_0050EFA0.cpp --va 0x0050EFA0 --bin pc --match 'sub_0050EFA0'
// bin: pc
// va: 0x0050EFA0
// unit: byte twin of xb 0x00106690 (sub_00106690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050EFA0 (0x00106690, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004FE460();
};

int __cdecl sub_0050EFA0(int a1)
{
    return *(int*)(((Object*)a1)->sub_004FE460() + 204);
}
