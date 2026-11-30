// verify: python portal/verify.py reports/to_submit/pc_00481130.cpp --va 0x00481130 --bin pc --match 'sub_00481130'
// bin: pc
// va: 0x00481130
// unit: byte twin of xb 0x00065E70 (sub_00065E70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00481130 (0x00065E70, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C15EC[];
extern "C" char DAT_007C1604[];
extern "C" int __cdecl sub_006ED0E0(int);
extern "C" int __cdecl sub_006ED480(int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

int __cdecl sub_00481130(int a1)
{
    int r_eax, r_esi;

    r_eax = sub_006ED480(a1);
    r_esi = r_eax;
    if (!r_esi) goto L_4E;
L_15:
    r_eax = *(int*)(r_esi + 24);
    if (r_eax == *(int*)a1) {
        if (*(int*)(r_esi + 28) != *(int*)(a1 + 4)) goto L_4E;
        r_eax = sub_007027CC(r_esi, 0, (int)DAT_007C15EC, (int)DAT_007C1604, 0);
        if (r_eax) goto L_50;
        r_eax = sub_006ED0E0(r_esi);
        r_esi = r_eax;
        if (r_esi) goto L_15;
    }
L_4E:
    r_eax = 0;
L_50:
    return r_eax;
}
