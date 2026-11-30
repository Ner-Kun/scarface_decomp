// verify: python portal/verify.py reports/to_submit/pc_00404060.cpp --va 0x00404060 --bin pc --match 'sub_00404060'
// bin: pc
// va: 0x00404060
// unit: byte twin of xb 0x000D11F0 (sub_000D11F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C04C0 (Proto 0x000C04C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00404060 (Proto 0x000D11F0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004D1690();
    bool sub_00572C90();
    int sub_005755D0();
};

extern "C" bool __cdecl sub_00402600(int, int);

bool __cdecl sub_00404060(int a1, int a2)
{
    int r_esi;

    r_esi = 0;
    if (a2) {
        r_esi = ((Object*)a2)->sub_004D1690();
    }
    if (a1) {
        if (!r_esi) goto L_42;
        if (((Object*)a1)->sub_00572C90()) goto L_42;
        if (((Object*)a1)->sub_005755D0() == r_esi) goto L_42;
        return sub_00402600(a1, r_esi);
    }
L_42:
    return false;
}
