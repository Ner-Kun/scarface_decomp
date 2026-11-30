// verify: python portal/verify.py reports/to_submit/pc_006E94D0.cpp --va 0x006E94D0 --bin pc --match 'sub_006E94D0'
// bin: pc
// va: 0x006E94D0
// unit: byte twin of xb 0x002424D0 (sub_002424D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FF9D0 (Proto 0x001FF9D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E94D0 (Proto 0x002424D0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006E94D0
{
public:
    Class_006E94D0* sub_006E94D0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_006E94D0* Class_006E94D0::sub_006E94D0(int a1)
{
    m_Field00 = a1;
    m_Field04 = 0;
    return this;
}
