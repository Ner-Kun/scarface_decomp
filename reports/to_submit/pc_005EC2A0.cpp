// verify: python portal/verify.py reports/to_submit/pc_005EC2A0.cpp --va 0x005EC2A0 --bin pc --match 'sub_005EC2A0'
// bin: pc
// va: 0x005EC2A0
// unit: byte twin of xb 0x001D3470 (sub_001D3470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019B990 (Proto 0x0019B990), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005EC2A0 (Proto 0x001D3470, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005EC8F0(int, int, int);
};

int __cdecl sub_005EC2A0(int a1)
{
    int local_4, local_8;

    if (a1) {
        ((Object*)a1)->sub_005EC8F0((int)(&a1), (int)(&local_4), (int)(&local_8));
        return a1;
    }
    return 0;
}
