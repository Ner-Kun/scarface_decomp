// verify: python portal/verify.py reports/to_submit/pc_004483D0.cpp --va 0x004483D0 --bin pc --match 'sub_004483D0'
// bin: pc
// va: 0x004483D0
// unit: byte twin of xb 0x0002EA90 (sub_0002EA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004483D0 (0x0002EA90, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007BF178;
extern "C" bool DAT_0080F64F;

bool __cdecl sub_004483D0(void)
{
    DAT_0080F64F = true;
    DAT_007BF178 = true;
    return true;
}
