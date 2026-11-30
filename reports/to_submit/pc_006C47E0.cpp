// verify: python portal/verify.py reports/to_submit/pc_006C47E0.cpp --va 0x006C47E0 --bin pc --match 'sub_006C47E0'
// bin: pc
// va: 0x006C47E0
// unit: byte twin of xb 0x002CDEB0 (sub_002CDEB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00290890 (Proto 0x00290890), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006C47E0 (Proto 0x002CDEB0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

void __cdecl sub_006C47E0(int a1, int a2, int a3)
{
    if (a1) {
        if (!a2) goto L_30;
        if (!(512 & *(int*)(a1 + 104))) {
            *(int*)(a2 + 60) = *(int*)a3;
            *(int*)(a2 + 64) = *(int*)(a3 + 4);
            *(int*)(a2 + 8) |= 512;
        }
    }
L_30:
    ;
}
