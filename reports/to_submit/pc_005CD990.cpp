// verify: python portal/verify.py reports/to_submit/pc_005CD990.cpp --va 0x005CD990 --bin pc --match 'sub_005CD990' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CD990
// unit: same source as xb 0x001A0FF0 (sub_001A0FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CD990 (0x001A0FF0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005CD6D0(void);

void __cdecl sub_005CD990(int a1, int a2, bool a3)
{
    int t1;

    t1 = sub_005CD6D0();
    *(bool*)((a1 * 108) + (t1 + a2) + 12) = a3;
    t1 + a2;
}
