// verify: python portal/verify.py reports/to_submit/pc_005ADBD0.cpp --va 0x005ADBD0 --bin pc --match 'sub_005ADBD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005ADBD0
// unit: same source as xb 0x001AA4C0 (sub_001AA4C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0017FC60 (Proto 0x0017FC60), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005ADBD0 (Proto 0x001AA4C0, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005AD500(int);
    void sub_005ACF10();
};

extern "C" int DAT_007D43DC;
extern "C" int DAT_007D43E0;
extern "C" int __cdecl sub_005ACA40(int);
extern "C" void __cdecl sub_005ADA90(int);

void __cdecl sub_005ADBD0(int a1, int a2)
{
    int r_edi, t1;

    if (a2 == -1) goto L_54;
    r_edi = a1;
    t1 = sub_005ACA40(a1);
    if (t1) {
        if (!*(bool*)(t1 + 16)) goto L_39;
        ((Object*)t1)->sub_005ACF10();
        ((Object*)t1)->sub_005AD500(a2);
        return;
    }
L_39:
    DAT_007D43DC = r_edi;
    if (DAT_007D43E0 == 1) {
        sub_005ADA90(1);
    }
L_54:
    ;
}
