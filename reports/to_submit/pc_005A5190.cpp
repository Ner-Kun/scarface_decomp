// verify: python portal/verify.py reports/to_submit/pc_005A5190.cpp --va 0x005A5190 --bin pc --match 'sub_005A5190' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A5190
// unit: same source as xb 0x00195710 (sub_00195710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A5190 (0x00195710, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

int __cdecl sub_005A5190(void)
{
    int t1;

    t1 = DAT_0080AC04;
    if (!*(bool*)(DAT_0080AC04 + 375)) {
        if (*(int*)(t1 + 68) == 128) goto L_23;
        if (*(int*)(t1 + 72) == 128) goto L_23;
        return 0;
    }
L_23:
    return 1;
}
