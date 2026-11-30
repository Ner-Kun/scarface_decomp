// verify: python portal/verify.py reports/to_submit/pc_0057C6A0.cpp --va 0x0057C6A0 --bin pc --match 'sub_0057C6A0'
// bin: pc
// va: 0x0057C6A0
// what: Script command SetFitnessHenchmen: stores the script's true or false in the game-wide fitness henchmen switch.
// how: twin
// unit: byte twin of xb 0x0016E150 (sub_0016E150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001614C0 (0x001614C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0057C6A0 (0x0016E150, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" unsigned char DAT_00825CF0;
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_0057C6A0(int a1, int a2, int a3)
{
    DAT_00825CF0 = sub_004C05C0(*(int*)(a3 + 4));
}
