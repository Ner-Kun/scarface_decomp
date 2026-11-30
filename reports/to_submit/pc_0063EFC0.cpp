// verify: python portal/verify.py reports/to_submit/pc_0063EFC0.cpp --va 0x0063EFC0 --bin pc --match 'sub_0063EFC0'
// bin: pc
// va: 0x0063EFC0
// unit: byte twin of xb 0x0021F900 (sub_0021F900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0063EFC0 (0x0021F900, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" unsigned char DAT_0082F4CD;

void __cdecl sub_0063EFC0(void)
{
    DAT_0082F4CD |= 2;
}
