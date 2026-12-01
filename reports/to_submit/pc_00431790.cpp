// verify: python portal/verify.py reports/to_submit/pc_00431790.cpp --va 0x00431790 --bin pc --match 'sub_00431790' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00431790
// unit: same source as xb 0x000EC7C0 (sub_000EC7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00431790 (0x000EC7C0, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00430580();
};

extern "C" int __stdcall sub_00430570(int, int);

int __cdecl sub_00431790(int a1)
{
    int t2;

    if (a1) {
        if (a1 >= 9) goto L_37;
        t2 = ((Object*)sub_00430570(90, a1))->sub_00430580();
        return t2 - ((Object*)sub_00430570(90, a1 - 1))->sub_00430580();
    }
L_37:
    return 0;
}
