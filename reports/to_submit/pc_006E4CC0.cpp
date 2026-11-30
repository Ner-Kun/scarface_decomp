// verify: python portal/verify.py reports/to_submit/pc_006E4CC0.cpp --va 0x006E4CC0 --bin pc --match 'sub_006E4CC0'
// bin: pc
// va: 0x006E4CC0
// unit: byte twin of xb 0x002AAEA0 (sub_002AAEA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_002A9880 (0x002A9880), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E4CC0 (0x002AAEA0, 44 bytes)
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
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual int vfunc_16();
};

extern "C" char DAT_0085CDF8[];
extern "C" int DAT_0085CE10;
extern "C" void __cdecl sub_006DF070(int);
extern "C" void __cdecl sub_006DF080(int);

int __cdecl sub_006E4CC0(void)
{
    int t3;

    sub_006DF080((int)DAT_0085CDF8);
    t3 = ((Object*)DAT_0085CE10)->vfunc_16();
    sub_006DF070((int)DAT_0085CDF8);
    return t3;
}
