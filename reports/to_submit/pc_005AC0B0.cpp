// verify: python portal/verify.py reports/to_submit/pc_005AC0B0.cpp --va 0x005AC0B0 --bin pc --match 'sub_005AC0B0'
// bin: pc
// va: 0x005AC0B0
// unit: byte twin of xb 0x001A8A60 (sub_001A8A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E680 (0x0001E680), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005AC0B0 (0x001A8A60, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00827586;

void __cdecl sub_005AC0B0(void)
{
    DAT_00827586 = true;
}
