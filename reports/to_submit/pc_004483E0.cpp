// verify: python portal/verify.py reports/to_submit/pc_004483E0.cpp --va 0x004483E0 --bin pc --match 'sub_004483E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004483E0
// what: Says whether either of two global on/off flags is set.
// how: twin
// unit: same source as xb 0x0002EAA0 (sub_0002EAA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: GUI_ScoreCardUp) (the xb match), carried over by port_twins.py

// sub_004483E0 (0x0002EAA0, 27 bytes)

extern "C" bool DAT_007BF178;
extern "C" bool DAT_0080F64F;

// True when either flag is set.
bool __cdecl sub_004483E0()
{
    return DAT_0080F64F || DAT_007BF178;
}
