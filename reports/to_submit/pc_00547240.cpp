// verify: python portal/verify.py reports/to_submit/pc_00547240.cpp --va 0x00547240 --bin pc --match 'sub_00547240'
// bin: pc
// va: 0x00547240
// unit: byte twin of xb 0x001384C0 (sub_001384C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D710 (Proto 0x0011D710), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00547240 (Proto 0x001384C0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745BE8[];

class Class_00547240
{
public:
    Class_00547240* sub_00547240(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00547240* Class_00547240::sub_00547240(int a1)
{
    m_Field08 = a1;
    m_Field04 = 9;
    m_Field00 = (int)DAT_00745BE8;
    m_Field0C = 0;
    m_Field10 = 0;
    return this;
}
