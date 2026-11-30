// verify: python portal/verify.py reports/to_submit/pc_00461BF0.cpp --va 0x00461BF0 --bin pc --match 'sub_00461BF0'
// bin: pc
// va: 0x00461BF0
// unit: byte twin of xb 0x00047F50 (sub_00047F50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461BF0 (0x00047F50, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008111D0;

bool __cdecl sub_00461BF0(void)
{
    return *(bool*)(*(int*)(DAT_008111D0 + 28) + 64);
}
