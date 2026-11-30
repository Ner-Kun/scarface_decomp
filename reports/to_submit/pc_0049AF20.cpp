// verify: python portal/verify.py reports/to_submit/pc_0049AF20.cpp --va 0x0049AF20 --bin pc --match 'sub_0049AF20'
// bin: pc
// va: 0x0049AF20
// unit: byte twin of xb 0x00077B50 (sub_00077B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0049AF20 (0x00077B50, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

extern "C" int DAT_0081CBF8;

void __cdecl sub_0049AF20(void)
{
    int t1;

    t1 = *(int*)(DAT_0081CBF8 + 284);
    if (*(int*)(DAT_0081CBF8 + 284)) {
        ((Object*)t1)->vfunc_00(1);
        *(int*)(DAT_0081CBF8 + 284) = 0;
    }
}
