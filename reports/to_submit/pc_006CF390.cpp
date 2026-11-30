// verify: python portal/verify.py reports/to_submit/pc_006CF390.cpp --va 0x006CF390 --bin pc --match 'sub_006CF390'
// bin: pc
// va: 0x006CF390
// unit: byte twin of xb 0x002ECD30 (sub_002ECD30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BA500 (Proto 0x002BA500), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CF390 (Proto 0x002ECD30, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006CF390
{
public:
    Class_006CF390* sub_006CF390();
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
    char m_pad05[0x3];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

Class_006CF390* Class_006CF390::sub_006CF390()
{
    m_Field00 = 64;
    m_Field04 = true;
    m_Field08 = 0;
    m_Field0C = 4;
    m_Field10 = 2048;
    m_Field14 = 0x3E99999A;
    m_Field18 = 1024;
    return this;
}
