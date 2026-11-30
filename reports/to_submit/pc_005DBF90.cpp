// verify: python portal/verify.py reports/to_submit/pc_005DBF90.cpp --va 0x005DBF90 --bin pc --match 'sub_005DBF90'
// bin: pc
// va: 0x005DBF90
// unit: byte twin of xb 0x002235E0 (sub_002235E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E6060 (Proto 0x001E6060), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DBF90 (Proto 0x002235E0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DBF90
{
public:
    Class_005DBF90* sub_005DBF90();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_005DBF90* Class_005DBF90::sub_005DBF90()
{
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    return this;
}
