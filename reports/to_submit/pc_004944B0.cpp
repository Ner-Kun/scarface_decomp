// verify: python portal/verify.py reports/to_submit/pc_004944B0.cpp --va 0x004944B0 --bin pc --match 'sub_004944B0'
// bin: pc
// va: 0x004944B0
// unit: byte twin of xb 0x00072190 (sub_00072190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004944B0 (0x00072190, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00816F48[];

int __stdcall sub_004944B0(int a1)
{
    return ((a1 + (a1 * 8)) << 5) + (int)DAT_00816F48;
}
