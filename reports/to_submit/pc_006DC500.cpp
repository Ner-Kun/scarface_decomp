// verify: python portal/verify.py reports/to_submit/pc_006DC500.cpp --va 0x006DC500 --bin pc --match 'sub_006DC500'
// bin: pc
// va: 0x006DC500
// unit: byte twin of xb 0x002445C0 (sub_002445C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00201A60 (Proto 0x00201A60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DC500 (Proto 0x002445C0, 29 bytes)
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

extern "C" char DAT_0085AA50[];
extern "C" int __cdecl sub_006DC4C0(int, int);

void __cdecl sub_006DC500(int a1)
{
    ((Object*)*(int*)sub_006DC4C0((int)DAT_0085AA50, a1))->vfunc_08(a1);
}
