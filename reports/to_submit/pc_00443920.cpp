// verify: python portal/verify.py reports/to_submit/pc_00443920.cpp --va 0x00443920 --bin pc --match 'sub_00443920'
// bin: pc
// va: 0x00443920
// unit: byte twin of xb 0x0002ABC0 (sub_0002ABC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00443920 (0x0002ABC0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080EFAC;
extern "C" int DAT_0080EFB4;

int __cdecl sub_00443920(int a1)
{
    int t1;

    if ((unsigned int)a1 <= (unsigned int)DAT_0080EFB4) {
        if ((unsigned int)(a1 & 16383) >= (unsigned int)6000) goto L_2A;
        t1 = DAT_0080EFAC;
        if (*(int*)(DAT_0080EFAC + ((a1 & 16383) * 8) + 4) != a1) goto L_2A;
        return *(int*)(t1 + ((a1 & 16383) * 8));
    }
L_2A:
    return 0;
}
