// verify: python portal/verify.py reports/to_submit/pc_006AE5C0.cpp --va 0x006AE5C0 --bin pc --match 'sub_006AE5C0'
// bin: pc
// va: 0x006AE5C0
// unit: byte twin of xb 0x002AE140 (sub_002AE140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00270810 (Proto 0x00270810), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006AE5C0 (Proto 0x002AE140, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006AE5C0
{
public:
    Class_006AE5C0* sub_006AE5C0();
    unsigned short m_Field00; // +0x00
    unsigned short m_Field02; // +0x02
    unsigned short m_Field04; // +0x04
    unsigned short m_Field06; // +0x06
};

Class_006AE5C0* Class_006AE5C0::sub_006AE5C0()
{
    m_Field00 = 0;
    m_Field02 = 0;
    m_Field04 = 0;
    m_Field06 = 0;
    return this;
}
