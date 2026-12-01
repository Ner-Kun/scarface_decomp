// verify: python portal/verify.py reports/to_submit/pc_005C74E0.cpp --va 0x005C74E0 --bin pc --match 'sub_005C74E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C74E0
// unit: same source as xb 0x00199CE0 (sub_00199CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005C74E0 (0x00199CE0, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005A52B0(int);
};

extern "C" int DAT_00753D18[];
extern "C" int DAT_00827508;

int __cdecl sub_005C74E0(int a1)
{
    int r_eax, r_esi;

    r_eax = a1;
    if (a1 < 1) {
        r_eax = 1;
        goto L_1A;
    }
    if (r_eax > 4) {
        r_eax = 4;
    }
L_1A:
    r_esi = r_eax + -1;
    if (r_esi < 4) {
        do {
            r_eax = DAT_00753D18[r_esi];
            r_eax = ((Object*)DAT_00827508)->sub_005A52B0(r_eax);
            if (r_eax) {
                if (!(*(int*)(r_eax + 96) & 8)) goto L_57;
            }
            r_esi += 1;
        } while (r_esi < 4);
    }
    r_eax = 0;
    return r_eax;
L_57:
    r_eax = r_esi + 1;
    return r_eax;
}
