// verify: python portal/verify.py reports/to_submit/pc_00404110.cpp --va 0x00404110 --bin pc --match 'sub_00404110'
// bin: pc
// va: 0x00404110
// unit: byte twin of xb 0x000D12A0 (sub_000D12A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C0570 (Proto 0x000C0570), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00404110 (Proto 0x000D12A0, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004979A0();
    int sub_00673C00();
    int sub_006E9820();
};

extern "C" bool __cdecl sub_00404060(int, int);

bool __cdecl sub_00404110(int a1)
{
    int t2, t4, t5;

    t2 = *(int*)(((Object*)a1)->sub_00673C00() + 20);
    t4 = *(int*)(((Object*)a1)->sub_004979A0() + 20);
    if (t2) {
        if (!t4) goto L_3A;
        t5 = ((Object*)t4)->sub_006E9820();
        if (!t5) goto L_3A;
        return sub_00404060(t2, t5);
    }
L_3A:
    return false;
}
