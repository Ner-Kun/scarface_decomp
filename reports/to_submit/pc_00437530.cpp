// verify: python portal/verify.py reports/to_submit/pc_00437530.cpp --va 0x00437530 --bin pc --match 'sub_00437530'
// bin: pc
// va: 0x00437530
// unit: byte twin of xb 0x000EB410 (sub_000EB410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000EB3F0 (0x000EB3F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00437530 (0x000EB410, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00436940(int, int, int);

class Class_00437530
{
public:
    Class_00437530* sub_00437530(int a1, int a2, int a3);
};

Class_00437530* Class_00437530::sub_00437530(int a1, int a2, int a3)
{
    sub_00436940(a1, a2, a3);
    return this;
}
