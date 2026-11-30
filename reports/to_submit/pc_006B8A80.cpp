// verify: python portal/verify.py reports/to_submit/pc_006B8A80.cpp --va 0x006B8A80 --bin pc --match 'sub_006B8A80'
// bin: pc
// va: 0x006B8A80
// unit: byte twin of xb 0x002B99C0 (sub_002B99C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027B950 (Proto 0x0027B950), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B8A80 (Proto 0x002B99C0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006B8A80(int a1, int a2, int a3)
{
    if (a1) {
        if (!a2) goto L_18;
        return *(int*)(a2 + 8) & a3;
    }
L_18:
    return 0;
}
