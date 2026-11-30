// verify: python portal/verify.py reports/to_submit/pc_00546FE0.cpp --va 0x00546FE0 --bin pc --match 'sub_00546FE0'
// bin: pc
// va: 0x00546FE0
// unit: byte twin of xb 0x00138290 (sub_00138290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D4E0 (Proto 0x0011D4E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00546FE0 (Proto 0x00138290, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745B78[];

class Class_00546FE0
{
public:
    Class_00546FE0* sub_00546FE0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_00546FE0* Class_00546FE0::sub_00546FE0()
{
    m_Field04 = 1;
    m_Field08 = -1;
    m_Field00 = (int)DAT_00745B78;
    return this;
}
