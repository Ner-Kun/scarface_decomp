// verify: python portal/verify.py reports/to_submit/pc_004040B0.cpp --va 0x004040B0 --bin pc --match 'sub_004040B0'
// bin: pc
// va: 0x004040B0
// unit: byte twin of xb 0x000D1240 (sub_000D1240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C0510 (Proto 0x000C0510), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004040B0 (Proto 0x000D1240, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004979A0();
    int sub_00673C00();
    int sub_004D1690();
    bool sub_00572C90();
    int sub_005755D0();
};

extern "C" bool __cdecl sub_00402600(int, int);

bool __cdecl sub_004040B0(int a1)
{
    int r_edi, r_esi, t2;

    r_esi = a1;
    r_edi = *(int*)(((Object*)a1)->sub_00673C00() + 20);
    t2 = ((Object*)a1)->sub_004979A0();
    r_esi = 0;
    if (*(int*)(t2 + 20)) {
        r_esi = ((Object*)*(int*)(t2 + 20))->sub_004D1690();
    }
    if (r_edi) {
        if (!r_esi) goto L_52;
        if (((Object*)r_edi)->sub_00572C90()) goto L_52;
        if (((Object*)r_edi)->sub_005755D0() == r_esi) goto L_52;
        return sub_00402600(r_edi, r_esi);
    }
L_52:
    return false;
}
