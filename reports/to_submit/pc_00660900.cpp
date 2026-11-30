// verify: python portal/verify.py reports/to_submit/pc_00660900.cpp --va 0x00660900 --bin pc --match 'sub_00660900'
// bin: pc
// va: 0x00660900
// unit: byte twin of xb 0x00242EF0 (sub_00242EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00200400 (Proto 0x00200400), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00660900 (Proto 0x00242EF0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00660900
{
public:
    int sub_00660900();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    char m_pad1C[0x4];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

int Class_00660900::sub_00660900()
{
    m_Field00 = 0x3F800000;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field10 = 0;
    m_Field14 = 0x3F800000;
    m_Field18 = 0;
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field28 = 0x3F800000;
    return 0;
}
