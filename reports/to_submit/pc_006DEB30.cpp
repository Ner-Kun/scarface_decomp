// verify: python portal/verify.py reports/to_submit/pc_006DEB30.cpp --va 0x006DEB30 --bin pc --match 'sub_006DEB30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006DEB30
// unit: same source as xb 0x00248D40 (sub_00248D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006DEB30 (0x00248D40, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085AE88[];
extern "C" int DAT_0085AEAC;

int __cdecl sub_006DEB30(int a1)
{
    int t1;

    t1 = DAT_0085AEAC;
    DAT_0085AE88[DAT_0085AEAC] = a1;
    DAT_0085AEAC = t1 + 1;
    return t1 + 1;
}
