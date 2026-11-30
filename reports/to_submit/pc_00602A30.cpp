// verify: python portal/verify.py reports/to_submit/pc_00602A30.cpp --va 0x00602A30 --bin pc --match 'sub_00602A30'
// bin: pc
// va: 0x00602A30
// unit: byte twin of xb 0x001E8870 (sub_001E8870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001AFA70 (Proto 0x001AFA70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00602A30 (Proto 0x001E8870, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075CD9C[];

class Class_00602A30
{
public:
    Class_00602A30* sub_00602A30();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00602A30* Class_00602A30::sub_00602A30()
{
    m_Field04 = 0;
    m_Field08 = 0x8800160;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_0075CD9C;
    return this;
}
