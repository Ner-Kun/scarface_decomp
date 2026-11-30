// verify: python portal/verify.py reports/to_submit/pc_006683F0.cpp --va 0x006683F0 --bin pc --match 'sub_006683F0'
// bin: pc
// va: 0x006683F0
// unit: byte twin of xb 0x00242DA0 (sub_00242DA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002002C0 (Proto 0x002002C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006683F0 (Proto 0x00242DA0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00768BD4[];

class Class_006683F0
{
public:
    Class_006683F0* sub_006683F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_006683F0* Class_006683F0::sub_006683F0()
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_00768BD4;
    m_Field08 = 0;
    return this;
}
