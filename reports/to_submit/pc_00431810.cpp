// verify: python portal/verify.py reports/to_submit/pc_00431810.cpp --va 0x00431810 --bin pc --match 'sub_00431810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00431810
// unit: same source as xb 0x000EC840 (sub_000EC840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00431810 (0x000EC840, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00430580();
};

extern "C" int __stdcall sub_00430570(int, int);

int __cdecl sub_00431810(void)
{
    int r_edi, r_esi;

    r_edi = 0;
    r_esi = 0;
    do {
        r_edi += ((Object*)sub_00430570(87, r_esi))->sub_00430580();
        r_esi += 1;
    } while (r_esi < 3);
    return r_edi;
}
