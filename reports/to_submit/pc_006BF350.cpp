// verify: python portal/verify.py reports/to_submit/pc_006BF350.cpp --va 0x006BF350 --bin pc --match 'sub_006BF350'
// bin: pc
// va: 0x006BF350
// unit: byte twin of xb 0x002C8540 (sub_002C8540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0028A820 (Proto 0x0028A820), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BF350 (Proto 0x002C8540, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006BF350(int a1)
{
    int t1, t2, t3;

    if (a1) {
        t1 = *(int*)(a1 + 28);
        if (!*(int*)(a1 + 28)) goto L_41;
        t2 = *(int*)(a1 + 36);
        if (!*(int*)(a1 + 36)) goto L_41;
        t3 = *(int*)(t1 + 44);
        if (*(int*)(t1 + 44)) {
            ((void (__cdecl*)(int, int))t2)(*(int*)(a1 + 40), t3);
        }
        ((void (__cdecl*)(int, int))*(int*)(a1 + 36))(*(int*)(a1 + 40), *(int*)(a1 + 28));
        *(int*)(a1 + 28) = 0;
        return 0;
    }
L_41:
    return -2;
}
