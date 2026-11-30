// verify: python portal/verify.py reports/to_submit/pc_00511EC0.cpp --va 0x00511EC0 --bin pc --match 'sub_00511EC0'
// bin: pc
// va: 0x00511EC0
// unit: byte twin of xb 0x00109460 (sub_00109460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F2750 (Proto 0x000F2750), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00511EC0 (Proto 0x00109460, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00511E30(void);

int __cdecl sub_00511EC0(int a1)
{
    int r_eax, t2;

    r_eax = sub_00511E30();
    t2 = *(int*)(r_eax + 4);
    if ((unsigned int)*(int*)(r_eax + 4) < (unsigned int)*(int*)(r_eax + 8)) {
        *(int*)(r_eax + 4) = t2 + 4;
        if (!t2) goto L_1D;
        r_eax = a1;
        *(int*)t2 = a1;
    }
L_1D:
    return r_eax;
}
