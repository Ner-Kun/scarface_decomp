// verify: python portal/verify.py reports/to_submit/pc_005F08E0.cpp --va 0x005F08E0 --bin pc --match 'sub_005F08E0'
// bin: pc
// va: 0x005F08E0
// unit: same source as xb 0x001D7730 (sub_001D7730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019F770 (Proto 0x0019F770), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005F08E0 (Proto 0x001D7730, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_005F08E0(int a1)
{
    int t1;

    t1 = *(int*)(a1 + 48);
    if (*(int*)(a1 + 48)) {
        return *(int*)(t1 + 16);
    }
    return 0;
}
