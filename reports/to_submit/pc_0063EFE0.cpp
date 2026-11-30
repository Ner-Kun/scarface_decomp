// verify: python portal/verify.py reports/to_submit/pc_0063EFE0.cpp --va 0x0063EFE0 --bin pc --match 'sub_0063EFE0'
// bin: pc
// va: 0x0063EFE0
// unit: byte twin of xb 0x0021F920 (sub_0021F920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001EF60 (0x0001EF60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0063EFE0 (0x0021F920, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0082F4AC;

float __cdecl sub_0063EFE0(void)
{
    return DAT_0082F4AC;
}
