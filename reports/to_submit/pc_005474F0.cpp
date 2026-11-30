// verify: python portal/verify.py reports/to_submit/pc_005474F0.cpp --va 0x005474F0 --bin pc --match 'sub_005474F0'
// bin: pc
// va: 0x005474F0
// unit: byte twin of xb 0x001386F0 (sub_001386F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D910 (Proto 0x0011D910), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005474F0 (Proto 0x001386F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745C4C[];

class Class_005474F0
{
public:
    Class_005474F0* sub_005474F0(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_005474F0* Class_005474F0::sub_005474F0(int a1, int a2)
{
    m_Field04 = 15;
    m_Field08 = a1;
    m_Field00 = (int)DAT_00745C4C;
    m_Field0C = a2;
    return this;
}
