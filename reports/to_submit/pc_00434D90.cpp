// verify: python portal/verify.py reports/to_submit/pc_00434D90.cpp --va 0x00434D90 --bin pc --match 'sub_00434D90'
// bin: pc
// va: 0x00434D90
// unit: byte twin of xb 0x00021C00 (sub_00021C00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00434D90 (0x00021C00, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" unsigned short DAT_007BD4E8;

void __cdecl sub_00434D90(int a1)
{
    DAT_007BD4E8 = (unsigned short)a1;
}
