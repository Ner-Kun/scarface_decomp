// verify: python portal/verify.py reports/to_submit/pc_006ADCF0.cpp --va 0x006ADCF0 --bin pc --match 'sub_006ADCF0'
// bin: pc
// va: 0x006ADCF0
// unit: byte twin of xb 0x002A9270 (sub_002A9270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0025D720 (Proto 0x0025D720), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006ADCF0 (Proto 0x002A9270, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006ADCF0
{
public:
    Class_006ADCF0* sub_006ADCF0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    unsigned short m_Field10; // +0x10
    unsigned short m_Field12; // +0x12
};

Class_006ADCF0* Class_006ADCF0::sub_006ADCF0()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field12 = 0;
    return this;
}
