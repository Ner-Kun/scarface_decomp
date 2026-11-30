// verify: python portal/verify.py reports/to_submit/pc_00436A00.cpp --va 0x00436A00 --bin pc --match 'sub_00436A00'
// bin: pc
// va: 0x00436A00
// unit: byte twin of xb 0x000C45E0 (sub_000C45E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001AF810 (Proto 0x001AF810), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00436A00 (Proto 0x000C45E0, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

void __cdecl sub_00436A00(int a1, int a2, int a3, int a4)
{
    int t3, t6, t9;

    if (((bool (__cdecl*)(int, int))a4)(*(int*)a2, *(int*)a1)) {
        t3 = *(int*)a2;
        *(int*)a2 = *(int*)a1;
        *(int*)a1 = t3;
    }
    if (((bool (__cdecl*)(int, int))a4)(*(int*)a3, *(int*)a2)) {
        t6 = *(int*)a3;
        *(int*)a3 = *(int*)a2;
        *(int*)a2 = t6;
    }
    if (((bool (__cdecl*)(int, int))a4)(*(int*)a2, *(int*)a1)) {
        t9 = *(int*)a2;
        *(int*)a2 = *(int*)a1;
        *(int*)a1 = t9;
    }
}
