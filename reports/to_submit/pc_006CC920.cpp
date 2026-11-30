// verify: python portal/verify.py reports/to_submit/pc_006CC920.cpp --va 0x006CC920 --bin pc --match 'sub_006CC920'
// bin: pc
// va: 0x006CC920
// unit: byte twin of xb 0x002E8FC0 (sub_002E8FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B67B0 (Proto 0x002B67B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CC920 (Proto 0x002E8FC0, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006CC920
{
public:
    void sub_006CC920(float a1);
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    float m_Field0C; // +0x0C
    float m_Field10; // +0x10
    float m_Field14; // +0x14
};

void Class_006CC920::sub_006CC920(float a1)
{
    m_Field00 = a1 * m_Field00;
    m_Field04 = a1 * m_Field04;
    m_Field08 = a1 * m_Field08;
    m_Field0C = a1 * m_Field0C;
    m_Field10 = a1 * m_Field10;
    m_Field14 = a1 * m_Field14;
}
