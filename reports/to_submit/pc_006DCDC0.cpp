// verify: python portal/verify.py reports/to_submit/pc_006DCDC0.cpp --va 0x006DCDC0 --bin pc --match 'sub_006DCDC0'
// bin: pc
// va: 0x006DCDC0
// unit: byte twin of xb 0x00247980 (sub_00247980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00204D20 (Proto 0x00204D20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DCDC0 (Proto 0x00247980, 16 bytes)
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
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
};

extern "C" int DAT_0085AE78;

void __cdecl sub_006DCDC0(void)
{
    int t1;

    t1 = DAT_0085AE78;
    if (DAT_0085AE78) {
        ((Object*)t1)->vfunc_13();
        return;
    }
}
