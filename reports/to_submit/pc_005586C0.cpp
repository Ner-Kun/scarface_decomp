// verify: python portal/verify.py reports/to_submit/pc_005586C0.cpp --va 0x005586C0 --bin pc --match 'sub_005586C0'
// bin: pc
// va: 0x005586C0
// unit: byte twin of xb 0x00149E20 (sub_00149E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005586C0 (0x00149E20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00824EFC;
extern "C" bool DAT_00824F28;
extern "C" bool DAT_00824F54;
extern "C" bool DAT_00824F80;
extern "C" bool DAT_00824FAC;

bool __cdecl sub_005586C0(bool a1)
{
    DAT_00824EFC = a1;
    DAT_00824F80 = a1;
    DAT_00824FAC = a1;
    DAT_00824F28 = a1;
    DAT_00824F54 = a1;
    return a1;
}
