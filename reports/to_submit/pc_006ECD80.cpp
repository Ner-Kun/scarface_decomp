// verify: python portal/verify.py reports/to_submit/pc_006ECD80.cpp --va 0x006ECD80 --bin pc --match 'sub_006ECD80'
// bin: pc
// va: 0x006ECD80
// unit: byte twin of xb 0x002CF1A0 (sub_002CF1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002AEB30 (Proto 0x002AEB30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006ECD80 (Proto 0x002CF1A0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006ECD80
{
public:
    Class_006ECD80* sub_006ECD80(int a1);
    int m_Field00; // +0x00
};

Class_006ECD80* Class_006ECD80::sub_006ECD80(int a1)
{
    m_Field00 = a1;
    return this;
}
