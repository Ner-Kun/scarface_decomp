// verify: python portal/verify.py reports/to_submit/pc_005473D0.cpp --va 0x005473D0 --bin pc --match 'sub_005473D0'
// bin: pc
// va: 0x005473D0
// unit: byte twin of xb 0x001385D0 (sub_001385D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D820 (Proto 0x0011D820), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005473D0 (Proto 0x001385D0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745BFC[];

class Class_005473D0
{
public:
    Class_005473D0* sub_005473D0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_005473D0* Class_005473D0::sub_005473D0()
{
    m_Field04 = 10;
    m_Field08 = -1;
    m_Field00 = (int)DAT_00745BFC;
    return this;
}
