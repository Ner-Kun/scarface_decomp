// verify: python portal/verify.py reports/to_submit/pc_004ACB90.cpp --va 0x004ACB90 --bin pc --match 'sub_004ACB90'
// bin: pc
// va: 0x004ACB90
// unit: byte twin of xb 0x00088000 (sub_00088000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ACB90 (0x00088000, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_007C6480;
extern "C" int DAT_007C6488;
extern "C" int DAT_0081CDC0;
extern "C" void __cdecl sub_00433D40(void);
extern "C" void __cdecl sub_0043CEC0(int);
extern "C" void __cdecl sub_0067BA10(void);

void __cdecl sub_004ACB90(void)
{
    int t4;

    sub_0067BA10();
    sub_00433D40();
    sub_0043CEC0(DAT_007C6488);
    t4 = DAT_0081CDC0;
    if (DAT_0081CDC0) {
        ((Object*)t4)->vfunc_01();
        DAT_0081CDC0 = 0;
    }
    DAT_007C6480 = 14;
}
