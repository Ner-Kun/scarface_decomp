// verify: python portal/verify.py reports/to_submit/pc_00447AB0.cpp --va 0x00447AB0 --bin pc --match 'sub_00447AB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00447AB0
// unit: same source as xb 0x0002E260 (sub_0002E260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002B800 (Proto 0x0002B800), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00447AB0 (Proto 0x0002E260, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];
extern "C" int DAT_00811FE0;
extern "C" int DAT_00811FE4;
extern "C" int DAT_00811FE8;

int __cdecl sub_00447AB0(void)
{
    int r_ebx, r_edi, r_esi, t1, t2;

    r_edi = DAT_00811FE8;
    r_ebx = DAT_00811FE4;
    r_esi = DAT_00811FE0;
    t1 = DAT_00811FE0;
    t2 = DAT_00811FE4 + 4;
    DAT_00811FE8 = DAT_00811FE8 - 1;
    DAT_00811FE4 = t2;
    if (DAT_00811FE0) {
        DAT_00811FE0 = t1 + 4;
    }
    if (r_edi >= 3) {
        return *(int*)(r_ebx + 8);
    }
    if (r_esi) {
        r_esi = *(int*)r_esi;
        if (!r_esi) goto L_52;
        return *(int*)r_esi;
    }
L_52:
    return (int)DAT_0072FC64;
}
