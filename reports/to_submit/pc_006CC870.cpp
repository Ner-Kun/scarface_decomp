// verify: python portal/verify.py reports/to_submit/pc_006CC870.cpp --va 0x006CC870 --bin pc --match 'sub_006CC870'
// bin: pc
// va: 0x006CC870
// unit: byte twin of xb 0x002E8F10 (sub_002E8F10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B6700 (Proto 0x002B6700), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CC870 (Proto 0x002E8F10, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006CC870
{
public:
    Class_006CC870* sub_006CC870(int a1, int a2, int a3, int a4, int a5, int a6);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

Class_006CC870* Class_006CC870::sub_006CC870(int a1, int a2, int a3, int a4, int a5, int a6)
{
    m_Field00 = a1;
    m_Field04 = a2;
    m_Field08 = a3;
    m_Field0C = a4;
    m_Field10 = a5;
    m_Field14 = a6;
    return this;
}
