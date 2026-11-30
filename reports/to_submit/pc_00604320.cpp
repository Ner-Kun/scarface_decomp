// verify: python portal/verify.py reports/to_submit/pc_00604320.cpp --va 0x00604320 --bin pc --match 'sub_00604320'
// bin: pc
// va: 0x00604320
// unit: byte twin of xb 0x001E9FF0 (sub_001E9FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001B0C90 (Proto 0x001B0C90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00604320 (Proto 0x001E9FF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00604320
{
public:
    Class_00604320* sub_00604320();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    unsigned char m_Field18; // +0x18
    bool m_Field19; // +0x19
};

Class_00604320* Class_00604320::sub_00604320()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 3;
    m_Field19 = true;
    return this;
}
