// verify: python portal/verify.py reports/to_submit/pc_004F98C0.cpp --va 0x004F98C0 --bin pc --match 'sub_004F98C0'
// bin: pc
// va: 0x004F98C0
// unit: byte twin of xb 0x000F0BE0 (sub_000F0BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DD4A0 (Proto 0x000DD4A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F98C0 (Proto 0x000F0BE0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00570980(int, int, int);
};

int __cdecl sub_004F98C0(int a1, int a2)
{
    ((Object*)a1)->sub_00570980(1, 0, a2);
    return a1;
}
