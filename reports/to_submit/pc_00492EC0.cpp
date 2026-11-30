// verify: python portal/verify.py reports/to_submit/pc_00492EC0.cpp --va 0x00492EC0 --bin pc --match 'sub_00492EC0'
// bin: pc
// va: 0x00492EC0
// what: Script command deleteVariables: removes the global script variables whose names match the pattern the script gives.
// how: twin
// unit: same source as xb 0x00070D80 (sub_00070D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00492EC0 (0x00070D80, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004948D0(int);
};

extern "C" int DAT_00816680;

void __cdecl sub_00492EC0(int a1, int a2, int a3)
{
    ((Object*)DAT_00816680 + 12)->sub_004948D0(*(int*)(a3 + 4));
}
