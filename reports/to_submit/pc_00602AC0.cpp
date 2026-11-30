// verify: python portal/verify.py reports/to_submit/pc_00602AC0.cpp --va 0x00602AC0 --bin pc --match 'sub_00602AC0'
// bin: pc
// va: 0x00602AC0
// unit: byte twin of xb 0x001E8890 (sub_001E8890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001AFA90 (Proto 0x001AFA90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00602AC0 (Proto 0x001E8890, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075CDBC[];

class Class_00602AC0
{
public:
    Class_00602AC0* sub_00602AC0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00602AC0* Class_00602AC0::sub_00602AC0()
{
    m_Field04 = 0;
    m_Field08 = 0x8800161;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_0075CDBC;
    return this;
}
