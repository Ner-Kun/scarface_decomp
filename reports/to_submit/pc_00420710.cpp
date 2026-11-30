// verify: python portal/verify.py reports/to_submit/pc_00420710.cpp --va 0x00420710 --bin pc --match 'sub_00420710'
// bin: pc
// va: 0x00420710
// unit: byte twin of xb 0x000120F0 (sub_000120F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420710 (0x000120F0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD7B8[];

int __cdecl sub_00420710(int a1)
{
    if (a1 >= 0) {
        if (a1 >= 56) goto L_15;
        return DAT_007FD7B8[a1];
    }
L_15:
    return 0;
}
