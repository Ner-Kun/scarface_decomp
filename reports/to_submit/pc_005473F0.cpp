// verify: python portal/verify.py reports/to_submit/pc_005473F0.cpp --va 0x005473F0 --bin pc --match 'sub_005473F0'
// bin: pc
// va: 0x005473F0
// unit: byte twin of xb 0x001385F0 (sub_001385F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D840 (Proto 0x0011D840), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005473F0 (Proto 0x001385F0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745C0C[];

class Class_005473F0
{
public:
    Class_005473F0* sub_005473F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_005473F0* Class_005473F0::sub_005473F0()
{
    m_Field04 = 11;
    m_Field08 = -1;
    m_Field00 = (int)DAT_00745C0C;
    return this;
}
