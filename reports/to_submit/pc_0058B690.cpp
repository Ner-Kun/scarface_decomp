// verify: python portal/verify.py reports/to_submit/pc_0058B690.cpp --va 0x0058B690 --bin pc --match 'sub_0058B690'
// bin: pc
// va: 0x0058B690
// unit: byte twin of xb 0x0017B610 (sub_0017B610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015B010 (Proto 0x0015B010), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058B690 (Proto 0x0017B610, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0058B690
{
public:
    bool sub_0058B690();
    char m_pad00[0x2B];
    bool m_Field2B; // +0x2B
};

bool Class_0058B690::sub_0058B690()
{
    return m_Field2B;
}
