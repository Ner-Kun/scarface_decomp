// verify: python portal/verify.py reports/to_submit/pc_00587290.cpp --va 0x00587290 --bin pc --match 'sub_00587290'
// bin: pc
// va: 0x00587290
// what: Script command CharacterObject::HasSample: asks the character about the sample the script names.
// how: twin
// unit: same source as xb 0x001780B0 (sub_001780B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001199E0 (0x001199E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00587290 (0x001780B0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005747B0(int);
};

void __cdecl sub_00587290(int a1, int a2, int a3)
{
    ((Object*)a1)->sub_005747B0(*(int*)(a3 + 8));
}
