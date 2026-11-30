// verify: python portal/verify.py reports/to_submit/pc_004B4D60.cpp --va 0x004B4D60 --bin pc --match 'sub_004B4D60'
// bin: pc
// va: 0x004B4D60
// unit: byte twin of xb 0x00090670 (sub_00090670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B4D60 (0x00090670, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D5EC;
extern "C" int DAT_0081D5F4;

int __cdecl sub_004B4D60(void)
{
    int t1, t3;
    bool t2;

    t1 = DAT_0081D5EC;
    if (DAT_0081D5EC) {
        t2 = *(bool*)(t1 + 52);
        if (*(bool*)(t1 + 52) == 255) goto L_25;
        t3 = *(int*)(*(int*)DAT_0081D5F4 + (((unsigned char)t2) * 4));
        if (!*(int*)(*(int*)DAT_0081D5F4 + (((unsigned char)t2) * 4))) goto L_25;
        return *(int*)t3;
    }
L_25:
    return 0;
}
