// verify: python portal/verify.py reports/to_submit/pc_00497BE0.cpp --va 0x00497BE0 --bin pc --match 'sub_00497BE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00497BE0
// unit: same source as xb 0x00075940 (sub_00075940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00497BE0 (0x00075940, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008195CC;
extern "C" bool DAT_008195D0;
extern "C" bool DAT_0081B678;
extern "C" int DAT_0081C698;
extern "C" int __cdecl sub_00498B10(int, int);

int __cdecl sub_00497BE0(void)
{
    *(bool*)(((int)&DAT_0081B678) + DAT_0081C698) = false;
    DAT_008195CC = sub_00498B10((int)&DAT_0081B678, 0);
    DAT_008195D0 = DAT_0081B678 == 36;
    return 283;
}
