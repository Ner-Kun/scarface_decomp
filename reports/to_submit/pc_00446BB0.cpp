// verify: python portal/verify.py reports/to_submit/pc_00446BB0.cpp --va 0x00446BB0 --bin pc --match 'sub_00446BB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00446BB0
// unit: same source as xb 0x0002D810 (sub_0002D810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002AE00 (Proto 0x0002AE00), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00446BB0 (Proto 0x0002D810, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811FE0;
extern "C" int DAT_00811FE4;
extern "C" int DAT_00811FE8;
extern "C" bool __cdecl sub_004C05C0(int);

bool __cdecl sub_00446BB0(void)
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
        return sub_004C05C0(r_edi);
    }
    if (r_esi) {
        r_esi = *(int*)r_esi;
        if (!r_esi) goto L_5B;
        return *(bool*)r_esi;
    }
L_5B:
    return false;
}
