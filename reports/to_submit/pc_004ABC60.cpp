// verify: python portal/verify.py reports/to_submit/pc_004ABC60.cpp --va 0x004ABC60 --bin pc --match 'sub_004ABC60'
// bin: pc
// va: 0x004ABC60
// unit: byte twin of xb 0x000870E0 (sub_000870E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ABC60 (0x000870E0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CDB8;

void __cdecl sub_004ABC60(void)
{
    DAT_0081CDB8 = 2;
}
