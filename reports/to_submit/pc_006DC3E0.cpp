// verify: python portal/verify.py reports/to_submit/pc_006DC3E0.cpp --va 0x006DC3E0 --bin pc --match 'sub_006DC3E0'
// bin: pc
// va: 0x006DC3E0
// unit: byte twin of xb 0x002444A0 (sub_002444A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00201940 (Proto 0x00201940), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DC3E0 (Proto 0x002444A0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07(int, int);
};

extern "C" char DAT_0085A240[];
extern "C" int DAT_0085AA68;
extern "C" int DAT_0085AA6C;

int __cdecl sub_006DC3E0(int a1, int a2, int a3)
{
    int r_esi, t2;

    r_esi = ((Object*)*(int*)(((int)DAT_0085A240) + (a1 << 4)))->vfunc_07(a2, a3);
    if (!r_esi) {
        t2 = DAT_0085AA68;
        if (!DAT_0085AA68) goto L_40;
        ((void (__cdecl*)(int, int, int, int))t2)(DAT_0085AA6C, a1, a2, a3);
    }
L_40:
    return r_esi;
}
