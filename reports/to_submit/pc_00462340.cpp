// verify: python portal/verify.py reports/to_submit/pc_00462340.cpp --va 0x00462340 --bin pc --match 'sub_00462340' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00462340
// unit: same source as xb 0x00048680 (sub_00048680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00462340 (0x00048680, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008110B4;
extern "C" int DAT_008110BC;

int __cdecl sub_00462340(int a1)
{
    int r_eax, t1;

    r_eax = a1;
    r_eax = *(int*)r_eax;
    if (r_eax) {
        t1 = *(int*)(r_eax + 4);
        if (!*(int*)(r_eax + 4)) goto L_2E;
        if (*(int*)(t1 + 100) != *(int*)(r_eax + 8)) goto L_2E;
        *(int*)(DAT_008110BC + (DAT_008110B4 * 4)) = r_eax;
        DAT_008110B4 += 1;
    }
L_2E:
    return r_eax;
}
