// verify: python portal/verify.py reports/to_submit/pc_004206A0.cpp --va 0x004206A0 --bin pc --match 'sub_004206A0'
// bin: pc
// va: 0x004206A0
// unit: byte twin of xb 0x00012090 (sub_00012090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004206A0 (0x00012090, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD7B8[];
extern "C" int __cdecl sub_004205D0(int);

void __cdecl sub_004206A0(int a1, int a2)
{
    int t1;

    if (a2) {
        t1 = sub_004205D0(a1);
        if (t1 < 0) goto L_26;
        if (t1 >= 56) goto L_26;
        DAT_007FD7B8[t1] = a2;
    }
L_26:
    ;
}
