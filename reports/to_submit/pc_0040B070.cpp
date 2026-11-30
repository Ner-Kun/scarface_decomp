// verify: python portal/verify.py reports/to_submit/pc_0040B070.cpp --va 0x0040B070 --bin pc --match 'sub_0040B070'
// bin: pc
// va: 0x0040B070
// unit: byte twin of xb 0x000D89C0 (sub_000D89C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6D70 (Proto 0x000C6D70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040B070 (Proto 0x000D89C0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00419570();
};

extern "C" int __cdecl sub_0043CE20(int, int);

int __cdecl sub_0040B070(void)
{
    int t1;

    t1 = sub_0043CE20(40, 10);
    if (t1) {
        return ((Object*)t1)->sub_00419570();
    }
    return 0;
}
