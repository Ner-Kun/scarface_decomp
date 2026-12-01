// verify: python portal/verify.py reports/to_submit/pc_004206D0.cpp --va 0x004206D0 --bin pc --match 'sub_004206D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004206D0
// unit: same source as xb 0x000120C0 (sub_000120C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004206D0 (0x000120C0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD898[];

int __cdecl sub_004206D0(int a1, int a2)
{
    if (a1 >= 0) {
        if (a1 >= 56) goto L_27;
        if (a2 < 0) goto L_27;
        if (a2 >= 56) goto L_27;
        return DAT_007FD898[(a1 * 56) + a2];
    }
L_27:
    return 0;
}
