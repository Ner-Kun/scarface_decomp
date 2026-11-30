// verify: python portal/verify.py reports/to_submit/pc_005D16E0.cpp --va 0x005D16E0 --bin pc --match 'sub_005D16E0'
// bin: pc
// va: 0x005D16E0
// unit: byte twin of xb 0x001BD720 (sub_001BD720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005D16E0 (0x001BD720, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005A52B0(int);
    void sub_005C6D70();
};

extern "C" int DAT_00827508;

void __cdecl sub_005D16E0(void)
{
    int t1;

    t1 = ((Object*)DAT_00827508)->sub_005A52B0(3);
    if (t1) {
        ((Object*)t1)->sub_005C6D70();
        return;
    }
}
