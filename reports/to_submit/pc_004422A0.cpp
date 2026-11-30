// verify: python portal/verify.py reports/to_submit/pc_004422A0.cpp --va 0x004422A0 --bin pc --match 'sub_004422A0'
// bin: pc
// va: 0x004422A0
// unit: byte twin of xb 0x00029770 (sub_00029770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004422A0 (0x00029770, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00736840[];
extern "C" int DAT_007BE7E8;
extern "C" int __cdecl sub_0043D650(int, int, int, int);

bool __cdecl sub_004422A0(void)
{
    DAT_007BE7E8 = sub_0043D650((int)DAT_00736840, 49152, 3, 8);
    return true;
}
