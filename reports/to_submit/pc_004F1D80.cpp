// verify: python portal/verify.py reports/to_submit/pc_004F1D80.cpp --va 0x004F1D80 --bin pc --match 'sub_004F1D80'
// bin: pc
// va: 0x004F1D80
// unit: byte twin of xb 0x0022D870 (sub_0022D870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001ECBA0 (Proto 0x001ECBA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F1D80 (Proto 0x0022D870, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F1D80
{
public:
    void sub_004F1D80();
    char m_pad00[0x5C];
    int m_Field5C; // +0x5C
};

void Class_004F1D80::sub_004F1D80()
{
    m_Field5C = 3;
}
