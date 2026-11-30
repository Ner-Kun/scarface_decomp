// verify: python portal/verify.py reports/to_submit/pc_004BE760.cpp --va 0x004BE760 --bin pc --match 'sub_004BE760'
// bin: pc
// va: 0x004BE760
// unit: byte twin of xb 0x00097BB0 (sub_00097BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE760 (0x00097BB0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

extern "C" int __cdecl sub_004BDA50(void);

void __cdecl sub_004BE760(int a1)
{
    ((Object*)sub_004BDA50())->vfunc_05(a1);
}
