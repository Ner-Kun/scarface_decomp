// verify: python portal/verify.py reports/to_submit/pc_00529130.cpp --va 0x00529130 --bin pc --match 'sub_00529130'
// bin: pc
// va: 0x00529130
// unit: byte twin of xb 0x0011DDE0 (sub_0011DDE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102C10 (Proto 0x00102C10), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00529130 (Proto 0x0011DDE0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007424C8[];

class Class_00529130
{
public:
    Class_00529130* sub_00529130(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_00529130* Class_00529130::sub_00529130(int a1, int a2)
{
    m_Field04 = 0;
    m_Field08 = a2;
    m_Field00 = (int)DAT_007424C8;
    m_Field0C = a1;
    return this;
}
