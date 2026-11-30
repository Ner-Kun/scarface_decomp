// verify: python portal/verify.py reports/to_submit/pc_004F6310.cpp --va 0x004F6310 --bin pc --match 'sub_004F6310'
// bin: pc
// va: 0x004F6310
// unit: byte twin of xb 0x00231C20 (sub_00231C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F6310 (0x00231C20, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008234E4;

int __cdecl sub_004F6310(void)
{
    return *(int*)(DAT_008234E4 + 16);
}
