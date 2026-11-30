// verify: python portal/verify.py reports/to_submit/pc_00439B30.cpp --va 0x00439B30 --bin pc --match 'sub_00439B30'
// bin: pc
// va: 0x00439B30
// unit: same source as xb 0x00024A40 (sub_00024A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00439B30 (0x00024A40, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
};

void __cdecl sub_00439B30(int a1)
{
    ((Object*)a1)->vfunc_04(0);
}
