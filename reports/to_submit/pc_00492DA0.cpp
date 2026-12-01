// verify: python portal/verify.py reports/to_submit/pc_00492DA0.cpp --va 0x00492DA0 --bin pc --match 'sub_00492DA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00492DA0
// what: Script command ltrim: returns the script's text with the spaces, tabs and line breaks at its start skipped.
// how: twin
// unit: same source as xb 0x00070C60 (sub_00070C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00492DA0 (0x00070C60, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_00492DA0(int a1, int a2, int a3)
{
    int r_eax;
    bool t1;

    r_eax = a3;
    r_eax = *(int*)(r_eax + 4);
L_07:
    t1 = *(bool*)r_eax;
    if (*(bool*)r_eax != 32) {
        if (t1 == 10) goto L_18;
        if (t1 != 9) goto L_1B;
    }
L_18:
    r_eax += 1;
    goto L_07;
L_1B:
    return r_eax;
}
