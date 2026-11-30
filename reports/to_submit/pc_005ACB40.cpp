// verify: python portal/verify.py reports/to_submit/pc_005ACB40.cpp --va 0x005ACB40 --bin pc --match 'sub_005ACB40'
// bin: pc
// va: 0x005ACB40
// unit: byte twin of xb 0x001A94F0 (sub_001A94F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0017EDA0 (Proto 0x0017EDA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005ACB40 (Proto 0x001A94F0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005ACA90(int, int);

void __cdecl sub_005ACB40(int a1)
{
    int local_4;

    sub_005ACA90(a1, (int)(&local_4));
}
