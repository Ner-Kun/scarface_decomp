// verify: python portal/verify.py reports/to_submit/pc_006DC390.cpp --va 0x006DC390 --bin pc --match 'sub_006DC390'
// bin: pc
// va: 0x006DC390
// unit: byte twin of xb 0x00244450 (sub_00244450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002018F0 (Proto 0x002018F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DC390 (Proto 0x00244450, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int);
};

extern "C" char DAT_0085A240[];
extern "C" int DAT_0085AA68;
extern "C" int DAT_0085AA6C;

int __cdecl sub_006DC390(int a1, int a2)
{
    int r_esi, t2;

    r_esi = ((Object*)*(int*)(((int)DAT_0085A240) + (a1 << 4)))->vfunc_04(a2);
    if (!r_esi) {
        t2 = DAT_0085AA68;
        if (!DAT_0085AA68) goto L_3B;
        ((void (__cdecl*)(int, int, int, int))t2)(DAT_0085AA6C, a1, a2, 1);
    }
L_3B:
    return r_esi;
}
