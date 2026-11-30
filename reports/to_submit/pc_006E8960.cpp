// verify: python portal/verify.py reports/to_submit/pc_006E8960.cpp --va 0x006E8960 --bin pc --match 'sub_006E8960'
// bin: pc
// va: 0x006E8960
// unit: byte twin of xb 0x00241900 (sub_00241900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FEE30 (Proto 0x001FEE30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E8960 (Proto 0x00241900, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006E8960
{
public:
    int sub_006E8960();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_006E8960::sub_006E8960()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    return 0;
}
