// verify: python portal/verify.py reports/to_submit/pc_006DC450.cpp --va 0x006DC450 --bin pc --match 'sub_006DC450'
// bin: pc
// va: 0x006DC450
// unit: byte twin of xb 0x00244510 (sub_00244510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002019B0 (Proto 0x002019B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DC450 (Proto 0x00244510, 24 bytes)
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
    virtual void vfunc_08(int);
};

extern "C" char DAT_0085A240[];

void __cdecl sub_006DC450(int a1, int a2)
{
    ((Object*)*(int*)(((int)DAT_0085A240) + (a1 << 4)))->vfunc_08(a2);
}
