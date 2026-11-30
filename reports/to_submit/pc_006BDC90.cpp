// verify: python portal/verify.py reports/to_submit/pc_006BDC90.cpp --va 0x006BDC90 --bin pc --match 'sub_006BDC90'
// bin: pc
// va: 0x006BDC90
// unit: byte twin of xb 0x002C6E80 (sub_002C6E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00289160 (Proto 0x00289160), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BDC90 (Proto 0x002C6E80, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006BDC90(int a1)
{
    int t1;

    if (a1) {
        t1 = *(int*)(a1 + 28);
        if (!*(int*)(a1 + 28)) goto L_43;
        *(int*)(t1 + 24) = 0;
        *(int*)(a1 + 20) = 0;
        *(int*)(a1 + 8) = 0;
        *(int*)(a1 + 24) = 0;
        *(int*)t1 = 0;
        *(int*)(t1 + 4) = 0;
        *(int*)(t1 + 12) = 0;
        *(int*)(t1 + 32) = 0;
        *(int*)(t1 + 36) = 0;
        *(int*)(t1 + 48) = 0;
        *(int*)(t1 + 52) = 0;
        *(int*)(t1 + 100) = t1 + 1320;
        *(int*)(t1 + 72) = t1 + 1320;
        *(int*)(t1 + 68) = t1 + 1320;
        return 0;
    }
L_43:
    return -2;
}
