// verify: python portal/verify.py reports/to_submit/pc_006896D0.cpp --va 0x006896D0 --bin pc --match 'sub_006896D0'
// bin: pc
// va: 0x006896D0
// unit: byte twin of xb 0x00260A80 (sub_00260A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0021A0C0 (Proto 0x0021A0C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006896D0 (Proto 0x00260A80, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006896D0
{
public:
    Class_006896D0* sub_006896D0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

Class_006896D0* Class_006896D0::sub_006896D0()
{
    m_Field00 = 0x3F000000;
    m_Field04 = 0x3F000000;
    m_Field08 = 0x3F000000;
    m_Field0C = 0x3F800000;
    m_Field10 = 0x437F0000;
    m_Field14 = 0x437F0000;
    m_Field18 = 0x437F0000;
    m_Field1C = 0x437F0000;
    m_Field20 = 0x3E4CCCCD;
    m_Field24 = 0x3D4CCCCD;
    return this;
}
