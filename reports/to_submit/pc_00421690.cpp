// verify: python portal/verify.py reports/to_submit/pc_00421690.cpp --va 0x00421690 --bin pc --match 'sub_00421690'
// bin: pc
// va: 0x00421690
// unit: byte twin of xb 0x00013030 (sub_00013030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00421690 (0x00013030, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008017C0[];
extern "C" int __cdecl sub_004215A0(int);
extern "C" int __cdecl sub_00443A00(int);

void __cdecl sub_00421690(int a1)
{
    int t1;

    t1 = sub_004215A0(a1);
    if (t1 >= 0) {
        *(bool*)(sub_00443A00(DAT_008017C0[t1]) + 132) = true;
    }
}
