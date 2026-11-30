// verify: python portal/verify.py reports/to_submit/pc_00666EC0.cpp --va 0x00666EC0 --bin pc --match 'sub_00666EC0'
// bin: pc
// va: 0x00666EC0
// unit: byte twin of xb 0x00260870 (sub_00260870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00240540 (Proto 0x00240540), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00666EC0 (Proto 0x00260870, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00666EC0
{
public:
    int sub_00666EC0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int Class_00666EC0::sub_00666EC0()
{
    m_Field00 = 0x3F800000;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0x3F800000;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field20 = 0x3F800000;
    return 0;
}
