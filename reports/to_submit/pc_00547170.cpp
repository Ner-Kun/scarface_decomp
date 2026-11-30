// verify: python portal/verify.py reports/to_submit/pc_00547170.cpp --va 0x00547170 --bin pc --match 'sub_00547170'
// bin: pc
// va: 0x00547170
// unit: byte twin of xb 0x001383D0 (sub_001383D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D5E0 (Proto 0x0011D5E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00547170 (Proto 0x001383D0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745BA8[];

class Class_00547170
{
public:
    Class_00547170* sub_00547170(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_00547170* Class_00547170::sub_00547170(int a1)
{
    m_Field04 = 4;
    m_Field08 = a1;
    m_Field00 = (int)DAT_00745BA8;
    return this;
}
