// verify: python portal/verify.py reports/to_submit/pc_00437830.cpp --va 0x00437830 --bin pc --match 'sub_00437830'
// bin: pc
// va: 0x00437830
// what: Script command FreezeGame: freezes or unfreezes the game, by the true or false the script passes.
// how: twin
// unit: byte twin of xb 0x000EB600 (sub_000EB600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00437830 (0x000EB600, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_00437830(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_0080AC04;
    *(unsigned char*)(t1 + 373) = sub_004C05C0(*(int*)(a3 + 4));
}
