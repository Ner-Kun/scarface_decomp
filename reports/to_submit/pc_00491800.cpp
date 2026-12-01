// verify: python portal/verify.py reports/to_submit/pc_00491800.cpp --va 0x00491800 --bin pc --match 'sub_00491800' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00491800
// unit: same source as xb 0x0006F8D0 (sub_0006F8D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00491800 (0x0006F8D0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00815E90[];
extern "C" int DAT_00816690;

int __cdecl sub_00491800(int a1, int a2, int a3, int a4, int a5)
{
    int t1;

    t1 = ((int)DAT_00815E90) + ((DAT_00816690 + (DAT_00816690 * 4)) * 4);
    DAT_00816690 = DAT_00816690 + 1;
    *(int*)t1 = a1;
    *(int*)(t1 + 4) = a2;
    *(int*)(t1 + 8) = a3;
    *(int*)(t1 + 12) = a4;
    *(unsigned short*)(t1 + 16) = (unsigned short)a5;
    return t1;
}
