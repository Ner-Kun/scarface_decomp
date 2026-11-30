// verify: python portal/verify.py reports/to_submit/pc_0056F7E0.cpp --va 0x0056F7E0 --bin pc --match 'sub_0056F7E0'
// bin: pc
// va: 0x0056F7E0
// unit: byte twin of xb 0x00161330 (sub_00161330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056F7E0 (0x00161330, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
};

extern "C" int DAT_00825A04;

void __cdecl sub_0056F7E0(void)
{
    int t1;

    t1 = DAT_00825A04;
    if (DAT_00825A04) {
        ((Object*)t1)->vfunc_01(1);
    }
    DAT_00825A04 = 0;
}
