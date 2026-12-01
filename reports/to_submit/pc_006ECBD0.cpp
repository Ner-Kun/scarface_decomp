// verify: python portal/verify.py reports/to_submit/pc_006ECBD0.cpp --va 0x006ECBD0 --bin pc --match 'sub_006ECBD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006ECBD0
// unit: same source as xb 0x002CEFF0 (sub_002CEFF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00292810 (Proto 0x00292810), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006ECBD0 (Proto 0x002CEFF0, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006EB620();
    int sub_006EB6D0(int);
    bool sub_006EDDD0(int);
};

extern "C" bool __cdecl sub_006F33F0(int, int);

int __cdecl sub_006ECBD0(int a1, int a2)
{
    int t3;

    if (sub_006F33F0(a1, ((Object*)a2)->sub_006EB620())) {
        t3 = *(int*)a1;
        if (!((Object*)t3)->sub_006EDDD0(((Object*)a2)->sub_006EB6D0(((Object*)a2)->sub_006EB620() + 1))) goto L_45;
        return 1;
    }
L_45:
    return 0;
}
