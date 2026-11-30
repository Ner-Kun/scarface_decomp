// verify: python portal/verify.py reports/to_submit/pc_0040A2A0.cpp --va 0x0040A2A0 --bin pc --match 'sub_0040A2A0'
// bin: pc
// va: 0x0040A2A0
// unit: byte twin of xb 0x000D7E00 (sub_000D7E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C62C0 (Proto 0x000C62C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040A2A0 (Proto 0x000D7E00, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040A2A0
{
public:
    int sub_0040A2A0(int a1);
};

int Class_0040A2A0::sub_0040A2A0(int a1)
{
    *(int*)((int)this + ((((unsigned int)a1) >> 5) * 4) + 4) |= 1 << ((unsigned char)(a1 & 31));
    return (int)this + ((((unsigned int)a1) >> 5) * 4) + 4;
}
