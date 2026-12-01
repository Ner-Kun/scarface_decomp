// verify: python portal/verify.py reports/to_submit/pc_00435BF0.cpp --va 0x00435BF0 --bin pc --match 'sub_00435BF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435BF0
// unit: same source as xb 0x000227E0 (sub_000227E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435BF0 (0x000227E0, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_00830000;
extern "C" int DAT_00830004[];
extern "C" int DAT_00830208;
extern "C" int DAT_0083020C[];

void __cdecl sub_00435BF0(void)
{
    int r_esi;

    r_esi = DAT_00830000;
    r_esi -= 1;
    if (r_esi >= 0) {
        do {
            ((Object*)DAT_00830004[r_esi])->vfunc_01();
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    r_esi = DAT_00830208;
    r_esi -= 1;
    DAT_00830000 = 0;
    if (r_esi >= 0) {
        do {
            ((Object*)DAT_0083020C[r_esi])->vfunc_01();
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    DAT_00830208 = 0;
}
