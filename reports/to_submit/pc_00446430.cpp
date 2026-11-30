// verify: python portal/verify.py reports/to_submit/pc_00446430.cpp --va 0x00446430 --bin pc --match 'sub_00446430'
// bin: pc
// va: 0x00446430
// unit: byte twin of xb 0x0002D420 (sub_0002D420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00446430 (0x0002D420, 100 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00736F98[];
extern "C" char DAT_00736FA4[];
extern "C" char DAT_007BEA2C[];
extern "C" char sub_004463A0[];
extern "C" char sub_004463B0[];
extern "C" char sub_004463C0[];
extern "C" char sub_004463D0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00446430(void)
{
    sub_00495A00((int)DAT_00736FA4, 19, (int)sub_004463A0, 12, 100, 0, (int)sub_004463B0, 0, 0);
    sub_00495A00((int)DAT_00736F98, 19, (int)sub_004463A0, 12, 84, 0, (int)sub_004463D0, 0, 0);
    sub_00495A00((int)DAT_007BEA2C, 6, 0, 0, 48, 0, (int)sub_004463C0, 0, 0);
}
