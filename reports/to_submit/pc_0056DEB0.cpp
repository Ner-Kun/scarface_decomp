// verify: python portal/verify.py reports/to_submit/pc_0056DEB0.cpp --va 0x0056DEB0 --bin pc --match 'sub_0056DEB0'
// bin: pc
// va: 0x0056DEB0
// unit: byte twin of xb 0x0015FB20 (sub_0015FB20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002BC00 (Proto 0x0002BC00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056DEB0 (Proto 0x0015FB20, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0056DEB0
{
public:
    bool sub_0056DEB0();
    char m_pad00[0x31];
    bool m_Field31; // +0x31
};

bool Class_0056DEB0::sub_0056DEB0()
{
    return m_Field31;
}
