// verify: python portal/verify.py reports/to_submit/pc_0056BBC0.cpp --va 0x0056BBC0 --bin pc --match 'sub_0056BBC0'
// bin: pc
// va: 0x0056BBC0
// unit: byte twin of xb 0x0015D7C0 (sub_0015D7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00142F70 (Proto 0x00142F70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056BBC0 (Proto 0x0015D7C0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005632B0();
};

extern "C" int __cdecl sub_00564F80(void);

void __cdecl sub_0056BBC0(void)
{
    int t1;

    t1 = sub_00564F80();
    if (t1) {
        ((Object*)t1)->sub_005632B0();
        return;
    }
}
