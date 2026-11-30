// verify: python portal/verify.py reports/to_submit/pc_0051E3A0.cpp --va 0x0051E3A0 --bin pc --match 'sub_0051E3A0'
// bin: pc
// va: 0x0051E3A0
// unit: byte twin of xb 0x001152F0 (sub_001152F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051E3A0 (0x001152F0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00823AB0;

bool __cdecl sub_0051E3A0(void)
{
    return *(bool*)(DAT_00823AB0 + 4);
}
