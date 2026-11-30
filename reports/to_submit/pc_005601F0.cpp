// verify: python portal/verify.py reports/to_submit/pc_005601F0.cpp --va 0x005601F0 --bin pc --match 'sub_005601F0'
// bin: pc
// va: 0x005601F0
// unit: byte twin of xb 0x00150820 (sub_00150820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005601F0 (0x00150820, 20 bytes)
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

extern "C" int DAT_008251A8;

int __cdecl sub_005601F0(void)
{
    return ((Object*)*(int*)(DAT_008251A8 + 176))->vfunc_16() + 48;
}
