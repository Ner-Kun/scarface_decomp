// verify: python portal/verify.py reports/to_submit/pc_006EA8C0.cpp --va 0x006EA8C0 --bin pc --match 'sub_006EA8C0'
// bin: pc
// va: 0x006EA8C0
// unit: byte twin of xb 0x00241690 (sub_00241690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FEB40 (Proto 0x001FEB40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EA8C0 (Proto 0x00241690, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_006EA790();
};

extern "C" int DAT_0085CE58;
extern "C" int DAT_0085CE5C;

void __cdecl sub_006EA8C0(void)
{
    int t1;

    t1 = DAT_0085CE5C;
    if (DAT_0085CE5C) {
        ((Object*)t1)->vfunc_00(1);
    }
    DAT_0085CE5C = 0;
    ((Object*)DAT_0085CE58)->sub_006EA790();
    DAT_0085CE58 = 0;
}
