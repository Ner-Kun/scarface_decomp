// verify: python portal/verify.py reports/to_submit/pc_00493F50.cpp --va 0x00493F50 --bin pc --match 'sub_00493F50'
// bin: pc
// va: 0x00493F50
// unit: byte twin of xb 0x00071E00 (sub_00071E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00493F50 (0x00071E00, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_007C2554;
extern "C" int DAT_00816F40;
extern "C" void __cdecl sub_0043CEC0(int);

void __cdecl sub_00493F50(void)
{
    int t2;

    sub_0043CEC0(DAT_007C2554);
    t2 = DAT_00816F40;
    DAT_007C2554 = -1;
    ((Object*)t2)->vfunc_01();
    DAT_00816F40 = 0;
}
