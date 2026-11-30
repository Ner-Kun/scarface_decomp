// verify: python portal/verify.py reports/to_submit/pc_006AA630.cpp --va 0x006AA630 --bin pc --match 'sub_006AA630'
// bin: pc
// va: 0x006AA630
// unit: byte twin of xb 0x002A4480 (sub_002A4480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002556D0 (Proto 0x002556D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006AA630 (Proto 0x002A4480, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076C6F8[];

class Class_006AA630
{
public:
    Class_006AA630* sub_006AA630();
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

Class_006AA630* Class_006AA630::sub_006AA630()
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_0076C6F8;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field20 = 0;
    m_Field24 = 0;
    return this;
}
