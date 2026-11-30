// verify: python portal/verify.py reports/to_submit/pc_0050F040.cpp --va 0x0050F040 --bin pc --match 'sub_0050F040' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050F040
// unit: same source as xb 0x00106730 (sub_00106730): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050F040 (0x00106730, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041EAA0(int);
};

extern "C" char DAT_0073F4F8[];
extern "C" int __cdecl sub_0050D6B0(void);

bool __cdecl sub_0050F040(void)
{
    int local_4, t2;

    t2 = *(int*)(sub_0050D6B0() + 1052);
    return t2 == *(int*)((Object*)(int)(&local_4))->sub_0041EAA0((int)DAT_0073F4F8);
}
