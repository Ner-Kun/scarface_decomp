// verify: python portal/verify.py reports/to_submit/pc_0051E3B0.cpp --va 0x0051E3B0 --bin pc --match 'sub_0051E3B0'
// bin: pc
// va: 0x0051E3B0
// what: Script command HenchmanManager_SetFollowTony: turns on or off whether Tony's henchmen follow him, by the true or false the script passes.
// how: twin
// unit: byte twin of xb 0x00115300 (sub_00115300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051E3B0 (0x00115300, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00823AB0;
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_0051E3B0(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_00823AB0;
    *(unsigned char*)(t1 + 4) = sub_004C05C0(*(int*)(a3 + 4));
}
