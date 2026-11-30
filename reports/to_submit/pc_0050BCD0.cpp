// verify: python portal/verify.py reports/to_submit/pc_0050BCD0.cpp --va 0x0050BCD0 --bin pc --match 'sub_0050BCD0'
// bin: pc
// va: 0x0050BCD0
// unit: byte twin of xb 0x000E4280 (sub_000E4280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D2360 (Proto 0x000D2360), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050BCD0 (Proto 0x000E4280, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050BCD0
{
public:
    void* sub_0050BCD0();
    char m_pad00[0x24];
    int m_Field24; // +0x24
};

void* Class_0050BCD0::sub_0050BCD0()
{
    return &m_Field24;
}
