// verify: python portal/verify.py reports/to_submit/pc_00680F30.cpp --va 0x00680F30 --bin pc --match 'sub_00680F30'
// bin: pc
// va: 0x00680F30
// unit: same source as xb 0x00258320 (sub_00258320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00214630 (Proto 0x00214630), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00680F30 (Proto 0x00258320, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769D8C[];

class Class_00680F30
{
public:
    Class_00680F30* sub_00680F30();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00680F30* Class_00680F30::sub_00680F30()
{
    m_Field04 = 0;
    m_Field08 = 0x1001A;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00769D8C;
    return this;
}
