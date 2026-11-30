// verify: python portal/verify.py reports/to_submit/pc_005EE6E0.cpp --va 0x005EE6E0 --bin pc --match 'sub_005EE6E0'
// bin: pc
// va: 0x005EE6E0
// unit: byte twin of xb 0x001D57D0 (sub_001D57D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005EE6E0 (0x001D57D0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0082B448;
extern "C" bool DAT_0085D130;

bool __cdecl sub_005EE6E0(bool a1)
{
    DAT_0082B448 = a1;
    DAT_0085D130 = a1;
    return a1;
}
