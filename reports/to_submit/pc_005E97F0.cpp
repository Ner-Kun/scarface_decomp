// verify: python portal/verify.py reports/to_submit/pc_005E97F0.cpp --va 0x005E97F0 --bin pc --match 'sub_005E97F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005E97F0
// unit: same source as xb 0x001D0B70 (sub_001D0B70): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005E97F0 (0x001D0B70, 134 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005E9710(int);
};

extern "C" char DAT_0073676C[];
extern "C" char DAT_00759F8C[];
extern "C" char DAT_00759F9C[];
extern "C" char DAT_00759FA4[];

void __cdecl sub_005E97F0(int a1, int a2)
{
    int r_edi, t1, t2, t3, t4, t5;

    if (!a1) goto L_84;
    r_edi = a2;
    if (a2) {
        t1 = ((Object*)a2)->sub_005E9710((int)DAT_0073676C);
        if (t1) {
            t2 = *(int*)(t1 + 4);
            *(int*)(a1 + 88) = *(int*)(t1 + 4);
            *(int*)(a1 + 52) = t2;
            *(int*)(a1 + 48) = t2;
        }
        t3 = ((Object*)r_edi)->sub_005E9710((int)DAT_00759FA4);
        if (t3) {
            *(int*)(a1 + 368) |= 0x10000;
            *(int*)(a1 + 336) = *(int*)(t3 + 4);
        }
        t4 = ((Object*)r_edi)->sub_005E9710((int)DAT_00759F9C);
        if (t4) {
            *(int*)(a1 + 300) = *(int*)(t4 + 4);
        }
        t5 = ((Object*)r_edi)->sub_005E9710((int)DAT_00759F8C);
        if (!t5) goto L_83;
        *(int*)(a1 + 328) = *(int*)(t5 + 4);
    }
L_83:
L_84:
    ;
}
