// verify: python portal/verify.py reports/to_submit/pc_005EC2D0.cpp --va 0x005EC2D0 --bin pc --match 'sub_005EC2D0'
// bin: pc
// va: 0x005EC2D0
// unit: byte twin of xb 0x001D34A0 (sub_001D34A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019B9C0 (Proto 0x0019B9C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005EC2D0 (Proto 0x001D34A0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005EC8F0(int, int, int);
};

int __cdecl sub_005EC2D0(int a1)
{
    int local_4, local_8;

    if (a1) {
        ((Object*)a1)->sub_005EC8F0((int)(&local_4), (int)(&a1), (int)(&local_8));
        return a1;
    }
    return 0;
}
