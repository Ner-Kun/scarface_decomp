// verify: python portal/verify.py reports/to_submit/pc_006B8AE0.cpp --va 0x006B8AE0 --bin pc --match 'sub_006B8AE0'
// bin: pc
// va: 0x006B8AE0
// unit: byte twin of xb 0x002B9A20 (sub_002B9A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027B9B0 (Proto 0x0027B9B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B8AE0 (Proto 0x002B9A20, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006B8AE0(int a1, int a2)
{
    if (a1) {
        if (!a2) goto L_14;
        return *(int*)(a2 + 4);
    }
L_14:
    return 0;
}
