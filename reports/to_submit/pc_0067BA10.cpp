// verify: python portal/verify.py reports/to_submit/pc_0067BA10.cpp --va 0x0067BA10 --bin pc --match 'sub_0067BA10'
// bin: pc
// va: 0x0067BA10
// unit: byte twin of xb 0x00253060 (sub_00253060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0020F390 (Proto 0x0020F390), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0067BA10 (Proto 0x00253060, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
};

extern "C" int DAT_00831B2C;

void __cdecl sub_0067BA10(void)
{
    int t1;

    t1 = DAT_00831B2C;
    if (DAT_00831B2C) {
        ((Object*)t1)->vfunc_03(1);
    }
    DAT_00831B2C = 0;
}
