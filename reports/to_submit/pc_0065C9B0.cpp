// verify: python portal/verify.py reports/to_submit/pc_0065C9B0.cpp --va 0x0065C9B0 --bin pc --match 'sub_0065C9B0'
// bin: pc
// va: 0x0065C9B0
// unit: byte twin of xb 0x002A06A0 (sub_002A06A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00264470 (Proto 0x00264470), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0065C9B0 (Proto 0x002A06A0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007687B4[];

class Class_0065C9B0
{
public:
    Class_0065C9B0* sub_0065C9B0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_0065C9B0* Class_0065C9B0::sub_0065C9B0()
{
    m_Field00 = (int)DAT_007687B4;
    m_Field04 = 0;
    m_Field08 = 1;
    return this;
}
