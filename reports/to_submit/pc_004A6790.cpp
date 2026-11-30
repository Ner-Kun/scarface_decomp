// verify: python portal/verify.py reports/to_submit/pc_004A6790.cpp --va 0x004A6790 --bin pc --match 'sub_004A6790'
// bin: pc
// va: 0x004A6790
// unit: byte twin of xb 0x00082790 (sub_00082790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A6790 (0x00082790, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
};

extern "C" int DAT_0081CDA0;

void __cdecl sub_004A6790(void)
{
    int t1;

    t1 = DAT_0081CDA0;
    if (DAT_0081CDA0) {
        ((Object*)t1)->vfunc_02(1);
        DAT_0081CDA0 = 0;
    }
}
