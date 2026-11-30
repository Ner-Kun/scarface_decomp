// verify: python portal/verify.py reports/to_submit/pc_006CC810.cpp --va 0x006CC810 --bin pc --match 'sub_006CC810'
// bin: pc
// va: 0x006CC810
// unit: byte twin of xb 0x002E8EB0 (sub_002E8EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B66A0 (Proto 0x002B66A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CC810 (Proto 0x002E8EB0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00771190[];

class Class_006CC810
{
public:
    Class_006CC810* sub_006CC810(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

Class_006CC810* Class_006CC810::sub_006CC810(int a1)
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_00771190;
    m_Field08 = 0;
    m_Field0C = -0x3EE30A3D;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1C = 0;
    return this;
}
