// verify: python portal/verify.py reports/to_submit/pc_004BE750.cpp --va 0x004BE750 --bin pc --match 'sub_004BE750'
// bin: pc
// va: 0x004BE750
// unit: byte twin of xb 0x00097BA0 (sub_00097BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE750 (0x00097BA0, 12 bytes)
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
    virtual void vfunc_16();
};

extern "C" int __cdecl sub_004BDA50(void);

void __cdecl sub_004BE750(void)
{
    ((Object*)sub_004BDA50())->vfunc_16();
}
