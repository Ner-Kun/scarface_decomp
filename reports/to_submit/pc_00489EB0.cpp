// verify: python portal/verify.py reports/to_submit/pc_00489EB0.cpp --va 0x00489EB0 --bin pc --match 'sub_00489EB0'
// bin: pc
// va: 0x00489EB0
// what: Script command CodeBlockExists: copies the script file name it is given, turns it into the game's own form, and checks whether its compiled code is loaded.
// how: twin
// unit: same source as xb 0x000689D0 (sub_000689D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000689A0 (0x000689A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00489EB0 (0x000689D0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007FCDC8[];
extern "C" void __cdecl sub_0047E810(int, int, int);
extern "C" void __cdecl sub_00491DB0(int);
extern "C" int __cdecl sub_0042BF90(int);

void __cdecl sub_00489EB0(int a1, int a2, int a3)
{
    sub_0047E810((int)DAT_007FCDC8, 256, *(int*)(a3 + 4));
    sub_00491DB0(sub_0042BF90((int)DAT_007FCDC8));
}
