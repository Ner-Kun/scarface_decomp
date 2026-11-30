// verify: python portal/verify.py reports/to_submit/pc_006C4C70.cpp --va 0x006C4C70 --bin pc --match 'sub_006C4C70'
// bin: pc
// va: 0x006C4C70
// unit: byte twin of xb 0x002EE710 (sub_002EE710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BBEB0 (Proto 0x002BBEB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C4C70 (Proto 0x002EE710, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006C4C70
{
public:
    void* sub_006C4C70();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void* Class_006C4C70::sub_006C4C70()
{
    return &m_Field04;
}
