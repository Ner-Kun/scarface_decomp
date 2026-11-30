// verify: python portal/verify.py reports/to_submit/pc_004F3830.cpp --va 0x004F3830 --bin pc --match 'sub_004F3830'
// bin: pc
// va: 0x004F3830
// unit: byte twin of xb 0x0022F350 (sub_0022F350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F3830 (0x0022F350, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    void sub_004F37D0(int);
};

extern "C" int DAT_007C7D78;
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004E7C90(void);

void __cdecl sub_004F3830(void)
{
    ((Object*)DAT_00822C18)->sub_004F37D0(DAT_007C7D78);
    ((Object*)sub_004E7C90())->vfunc_03(1);
}
