// verify: python portal/verify.py reports/to_submit/pc_0046C630.cpp --va 0x0046C630 --bin pc --match 'sub_0046C630'
// bin: pc
// va: 0x0046C630
// unit: byte twin of xb 0x00050DB0 (sub_00050DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046C630 (0x00050DB0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void __cdecl sub_0046C630(int a1)
{
    int t1;

    t1 = *(int*)a1;
    if (*(int*)a1) {
        ((Object*)t1)->vfunc_01();
        *(int*)a1 = 0;
    }
}
