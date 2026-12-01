// verify: python portal/verify.py reports/to_submit/pc_004F6760.cpp --va 0x004F6760 --bin pc --match 'sub_004F6760' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F6760
// unit: same source as xb 0x00232030 (sub_00232030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F6760 (0x00232030, 106 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005DDA30();
    int sub_00602480();
};

extern "C" int DAT_0073BD14;
extern "C" int DAT_0080AC04;
extern "C" int DAT_0082A2C0;
extern "C" int DAT_0082A2C4;
extern "C" int DAT_0082C020;
extern "C" bool __cdecl sub_0047F9C0(int);
extern "C" bool __cdecl sub_004B4BE0(int, int);

int __cdecl sub_004F6760(void)
{
    int t1;

    t1 = DAT_0080AC04;
    if (*(int*)(DAT_0080AC04 + 68) & 64) {
        if (*(int*)(t1 + 80) != 1) goto L_67;
        if (!sub_0047F9C0(255)) goto L_67;
        if (!sub_004B4BE0(15, DAT_0073BD14)) goto L_67;
        if (*(int*)(DAT_0082A2C0 + 4)) goto L_67;
        if (((Object*)DAT_0082A2C4)->sub_005DDA30()) goto L_67;
        if (((Object*)DAT_0082C020)->sub_00602480()) goto L_67;
        return 1;
    }
L_67:
    return 0;
}
