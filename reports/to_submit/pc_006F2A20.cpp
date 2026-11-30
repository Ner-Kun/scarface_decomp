// verify: python portal/verify.py reports/to_submit/pc_006F2A20.cpp --va 0x006F2A20 --bin pc --match 'sub_006F2A20'
// bin: pc
// va: 0x006F2A20
// unit: byte twin of xb 0x002D4B70 (sub_002D4B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002AE000 (Proto 0x002AE000), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006F2A20 (Proto 0x002D4B70, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006F2A20
{
public:
    Class_006F2A20* sub_006F2A20();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_006F2A20* Class_006F2A20::sub_006F2A20()
{
    m_Field04 = (int)(&m_Field04);
    m_Field08 = (int)(&m_Field04);
    m_Field0C = (int)(&m_Field04);
    m_Field10 = 0;
    m_Field00 = (int)(&m_Field04);
    return this;
}
