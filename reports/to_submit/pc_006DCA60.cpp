// verify: python portal/verify.py reports/to_submit/pc_006DCA60.cpp --va 0x006DCA60 --bin pc --match 'sub_006DCA60'
// bin: pc
// va: 0x006DCA60
// unit: byte twin of xb 0x00251B90 (sub_00251B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0020E7E0 (Proto 0x0020E7E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DCA60 (Proto 0x00251B90, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    void sub_006DC810(int, int, int, int, int, int, int);
    int sub_006DC940(int);
};

extern "C" int DAT_007F5A70;
extern "C" int __cdecl sub_006DC390(int, int);

int __cdecl sub_006DCA60(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    int r_esi, t1;

    DAT_007F5A70 = a5;
    t1 = sub_006DC390(a5, 56);
    if (t1) {
        r_esi = ((Object*)t1)->sub_006DC940(a8);
    } else {
        r_esi = 0;
    }
    ((Object*)r_esi)->sub_006DC810(0, a2, a3, a4, a5, a6, a7);
    ((Object*)r_esi)->vfunc_00();
    *(int*)a1 = r_esi;
    return a1;
}
