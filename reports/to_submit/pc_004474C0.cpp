// verify: python portal/verify.py reports/to_submit/pc_004474C0.cpp --va 0x004474C0 --bin pc --match 'sub_004474C0'
// bin: pc
// va: 0x004474C0
// what: Script command SetSubZone: tells the script object which subzone of the city it is in, passing the script's argument to the object's own setter.
// how: twin
// unit: same source as xb 0x0002DDB0 (sub_0002DDB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004474C0 (0x0002DDB0, 18 bytes)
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
    virtual void vfunc_12(int);
};

void __cdecl sub_004474C0(int a1, int a2, int a3)
{
    ((Object*)a1)->vfunc_12(*(int*)(a3 + 4));
}
