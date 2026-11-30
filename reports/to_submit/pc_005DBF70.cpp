// verify: python portal/verify.py reports/to_submit/pc_005DBF70.cpp --va 0x005DBF70 --bin pc --match 'sub_005DBF70'
// bin: pc
// va: 0x005DBF70
// unit: byte twin of xb 0x001975D0 (sub_001975D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016FDD0 (Proto 0x0016FDD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DBF70 (Proto 0x001975D0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DBF70
{
public:
    int sub_005DBF70();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_005DBF70::sub_005DBF70()
{
    return (m_Field08 - m_Field04) >> 2;
}
