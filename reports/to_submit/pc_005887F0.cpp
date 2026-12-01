// verify: python portal/verify.py reports/to_submit/pc_005887F0.cpp --va 0x005887F0 --bin pc --match 'sub_005887F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005887F0
// unit: same source as xb 0x00179200 (sub_00179200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000FE940 (Proto 0x000FE940), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005887F0 (Proto 0x00179200, 99 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811FE0;
extern "C" int DAT_00811FE4;
extern "C" int DAT_00811FE8;
extern "C" int __cdecl sub_00444540(int, int);

int __cdecl sub_005887F0(void)
{
    int r_ebx, r_edi, r_esi, t1, t2;

    r_ebx = DAT_00811FE8;
    r_edi = DAT_00811FE4;
    r_esi = DAT_00811FE0;
    t1 = DAT_00811FE0;
    t2 = DAT_00811FE4 + 4;
    DAT_00811FE8 = DAT_00811FE8 - 1;
    DAT_00811FE4 = t2;
    if (DAT_00811FE0) {
        DAT_00811FE0 = t1 + 4;
    }
    if (r_ebx >= 3) {
        r_edi = *(int*)(r_edi + 8);
        return sub_00444540(r_edi, 0);
    }
    if (r_esi) {
        r_esi = *(int*)r_esi;
        if (!r_esi) goto L_5D;
        return *(int*)r_esi;
    }
L_5D:
    return 0;
}
