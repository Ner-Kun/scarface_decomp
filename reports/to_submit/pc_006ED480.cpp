// verify: python portal/verify.py reports/to_submit/pc_006ED480.cpp --va 0x006ED480 --bin pc --match 'sub_006ED480'
// bin: pc
// va: 0x006ED480
// unit: byte twin of xb 0x002CF8A0 (sub_002CF8A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000704F0 (0x000704F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006ED480 (0x002CF8A0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006ED250(int);
};

extern "C" Object DAT_0085CE88;

void __cdecl sub_006ED480(int a1)
{
    DAT_0085CE88.sub_006ED250(a1);
}
