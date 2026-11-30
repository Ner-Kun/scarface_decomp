// verify: python portal/verify.py reports/to_submit/pc_00509EB0.cpp --va 0x00509EB0 --bin pc --match 'sub_00509EB0'
// bin: pc
// va: 0x00509EB0
// unit: byte twin of xb 0x00101800 (sub_00101800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00509EB0 (0x00101800, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00673C00(void);

int __cdecl sub_00509EB0(void)
{
    int t1;

    t1 = sub_00673C00();
    if (t1 != 3) {
        if (t1 == 4) goto L_12;
        return 0;
    }
L_12:
    return 1;
}
