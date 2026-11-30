// verify: python portal/verify.py reports/to_submit/pc_005F0070.cpp --va 0x005F0070 --bin pc --match 'sub_005F0070'
// bin: pc
// va: 0x005F0070
// unit: byte twin of xb 0x001D7010 (sub_001D7010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019F030 (Proto 0x0019F030), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005F0070 (Proto 0x001D7010, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005F1240(int);

int __cdecl sub_005F0070(int a1)
{
    int t1;

    t1 = sub_005F1240(a1);
    if (t1) {
        return *(int*)(t1 + 16);
    }
    return 0;
}
