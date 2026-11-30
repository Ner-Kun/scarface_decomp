// verify: python portal/verify.py reports/to_submit/pc_0057F900.cpp --va 0x0057F900 --bin pc --match 'sub_0057F900'
// bin: pc
// va: 0x0057F900
// unit: byte twin of xb 0x00170DD0 (sub_00170DD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00152C70 (Proto 0x00152C70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0057F900 (Proto 0x00170DD0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0057F900
{
public:
    Class_0057F900* sub_0057F900(int a1);
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
};

Class_0057F900* Class_0057F900::sub_0057F900(int a1)
{
    m_Field00 = a1;
    m_Field04 = false;
    return this;
}
