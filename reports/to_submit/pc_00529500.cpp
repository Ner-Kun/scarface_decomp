// verify: python portal/verify.py reports/to_submit/pc_00529500.cpp --va 0x00529500 --bin pc --match 'sub_00529500'
// bin: pc
// va: 0x00529500
// unit: byte twin of xb 0x0011E180 (sub_0011E180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102F80 (Proto 0x00102F80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00529500 (Proto 0x0011E180, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073E7E8[];

class Class_00529500
{
public:
    Class_00529500* sub_00529500();
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
};

Class_00529500* Class_00529500::sub_00529500()
{
    m_Field00 = (int)DAT_0073E7E8;
    m_Field04 = false;
    return this;
}
