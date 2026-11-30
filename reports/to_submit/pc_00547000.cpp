// verify: python portal/verify.py reports/to_submit/pc_00547000.cpp --va 0x00547000 --bin pc --match 'sub_00547000'
// bin: pc
// va: 0x00547000
// unit: byte twin of xb 0x001382B0 (sub_001382B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D500 (Proto 0x0011D500), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00547000 (Proto 0x001382B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745B88[];

class Class_00547000
{
public:
    Class_00547000* sub_00547000(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_00547000* Class_00547000::sub_00547000(int a1, int a2)
{
    m_Field04 = 2;
    m_Field08 = a1;
    m_Field00 = (int)DAT_00745B88;
    m_Field0C = a2;
    return this;
}
