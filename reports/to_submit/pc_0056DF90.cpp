// verify: python portal/verify.py reports/to_submit/pc_0056DF90.cpp --va 0x0056DF90 --bin pc --match 'sub_0056DF90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056DF90
// unit: same source as xb 0x0015FC00 (sub_0015FC00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00144DE0 (Proto 0x00144DE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056DF90 (Proto 0x0015FC00, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0056DF90
{
public:
    Class_0056DF90* sub_0056DF90(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    unsigned char m_Field0C; // +0x0C
};

Class_0056DF90* Class_0056DF90::sub_0056DF90(int a1)
{
    m_Field00 = a1;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C &= 254;
    return this;
}
