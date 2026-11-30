// verify: python portal/verify.py reports/to_submit/pc_006896A0.cpp --va 0x006896A0 --bin pc --match 'sub_006896A0'
// bin: pc
// va: 0x006896A0
// unit: byte twin of xb 0x00260A50 (sub_00260A50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0021A090 (Proto 0x0021A090), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006896A0 (Proto 0x00260A50, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006896A0
{
public:
    Class_006896A0* sub_006896A0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

Class_006896A0* Class_006896A0::sub_006896A0()
{
    m_Field00 = 0x3F800000;
    m_Field04 = 0x41200000;
    m_Field08 = 0x3E4CCCCD;
    m_Field0C = 0;
    m_Field10 = 0x41F00000;
    m_Field14 = 0x3F800000;
    return this;
}
