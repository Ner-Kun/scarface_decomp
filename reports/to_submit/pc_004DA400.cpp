// verify: python portal/verify.py reports/to_submit/pc_004DA400.cpp --va 0x004DA400 --bin pc --match 'sub_004DA400'
// bin: pc
// va: 0x004DA400
// unit: byte twin of xb 0x000B5B70 (sub_000B5B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DA400 (0x000B5B70, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004DA400(int a1, int a2)
{
    int t1;

    if (a2) {
        if (a1 < 0) goto L_21;
        t1 = *(int*)(a2 + 860);
        if (!*(int*)(a2 + 860)) goto L_21;
        return *(int*)(t1 + ((a1 + (a1 * 2)) * 4));
    }
L_21:
    return 0;
}
