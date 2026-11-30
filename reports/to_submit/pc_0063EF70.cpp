// verify: python portal/verify.py reports/to_submit/pc_0063EF70.cpp --va 0x0063EF70 --bin pc --match 'sub_0063EF70'
// bin: pc
// va: 0x0063EF70
// unit: byte twin of xb 0x0021F8B0 (sub_0021F8B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0063EF70 (0x0021F8B0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082F280;

int __cdecl sub_0063EF70(void)
{
    int t1;

    t1 = DAT_0082F280;
    if (DAT_0082F280) {
        if (t1 == 1) goto L_3E;
        if (t1 == 2) goto L_3E;
        if (t1 == 3) goto L_3E;
        if (t1 == 9) goto L_3E;
        if (t1 == 10) goto L_3E;
        if (t1 == 11) goto L_3E;
        if (t1 == 12) goto L_3E;
        if (t1 == 13) goto L_3E;
        if (t1 == 14) goto L_3E;
        if (t1 == 15) goto L_3E;
        return 0;
    }
L_3E:
    return 1;
}
