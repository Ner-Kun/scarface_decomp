// verify: python portal/verify.py reports/to_submit/pc_006B8B60.cpp --va 0x006B8B60 --bin pc --match 'sub_006B8B60'
// bin: pc
// va: 0x006B8B60
// unit: byte twin of xb 0x002B9AA0 (sub_002B9AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027BA30 (Proto 0x0027BA30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B8B60 (Proto 0x002B9AA0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006B8B60(int a1, int a2, int a3, int a4)
{
    if (a1) {
        if (!a2) goto L_33;
        if (!(*(int*)(a2 + 8) & 8)) goto L_33;
        if (!a3) goto L_33;
        *(int*)a3 = *(int*)(a2 + 16);
        *(int*)a4 = *(unsigned short*)(a2 + 20);
        return 8;
    }
L_33:
    return 0;
}
