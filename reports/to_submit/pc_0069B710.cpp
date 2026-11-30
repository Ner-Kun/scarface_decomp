// verify: python portal/verify.py reports/to_submit/pc_0069B710.cpp --va 0x0069B710 --bin pc --match 'sub_0069B710'
// bin: pc
// va: 0x0069B710
// unit: byte twin of xb 0x0027EF50 (sub_0027EF50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00230FE0 (Proto 0x00230FE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0069B710 (Proto 0x0027EF50, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076B23C[];

class Class_0069B710
{
public:
    Class_0069B710* sub_0069B710();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_0069B710* Class_0069B710::sub_0069B710()
{
    m_Field04 = 0;
    m_Field08 = 9088;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_0076B23C;
    return this;
}
