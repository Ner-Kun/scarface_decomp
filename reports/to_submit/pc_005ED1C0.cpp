// verify: python portal/verify.py reports/to_submit/pc_005ED1C0.cpp --va 0x005ED1C0 --bin pc --match 'sub_005ED1C0'
// bin: pc
// va: 0x005ED1C0
// unit: byte twin of xb 0x001D3CE0 (sub_001D3CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00011710 (0x00011710), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005ED1C0 (0x001D3CE0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007DA914;

bool __cdecl sub_005ED1C0(bool a1)
{
    DAT_007DA914 = a1;
    return a1;
}
