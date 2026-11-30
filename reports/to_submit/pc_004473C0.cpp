// verify: python portal/verify.py reports/to_submit/pc_004473C0.cpp --va 0x004473C0 --bin pc --match 'sub_004473C0'
// bin: pc
// va: 0x004473C0
// unit: same source as xb 0x0002DCB0 (sub_0002DCB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004473C0 (0x0002DCB0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444D90(int);
};

void __cdecl sub_004473C0(int a1, int a2)
{
    ((Object*)a1)->sub_00444D90(a2);
}
