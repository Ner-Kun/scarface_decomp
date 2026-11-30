// verify: python portal/verify.py reports/to_submit/pc_0072E9D0.cpp --va 0x0072E9D0 --bin pc --match 'sub_0072E9D0'
// bin: pc
// va: 0x0072E9D0
// unit: byte twin of xb 0x003292E0 (sub_003292E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002F11F0 (Proto 0x002F11F0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072E9D0 (Proto 0x003292E0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_00859E1C;

void __cdecl sub_0072E9D0(void)
{
    int t1;

    t1 = DAT_00859E1C;
    if (DAT_00859E1C) {
        DAT_00859E1C = 0;
        ((Object*)t1)->vfunc_01();
        return;
    }
}
