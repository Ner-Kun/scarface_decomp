// verify: python portal/verify.py reports/to_submit/pc_00547410.cpp --va 0x00547410 --bin pc --match 'sub_00547410'
// bin: pc
// va: 0x00547410
// unit: byte twin of xb 0x00138610 (sub_00138610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D860 (Proto 0x0011D860), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00547410 (Proto 0x00138610, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745C1C[];

class Class_00547410
{
public:
    Class_00547410* sub_00547410(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00547410* Class_00547410::sub_00547410(int a1, int a2, int a3)
{
    m_Field08 = a1;
    m_Field04 = 12;
    m_Field00 = (int)DAT_00745C1C;
    m_Field0C = a2;
    m_Field10 = a3;
    return this;
}
