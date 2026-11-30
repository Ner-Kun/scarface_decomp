// verify: python portal/verify.py reports/to_submit/pc_005C4500.cpp --va 0x005C4500 --bin pc --match 'sub_005C4500'
// bin: pc
// va: 0x005C4500
// unit: byte twin of xb 0x00197010 (sub_00197010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016F9D0 (Proto 0x0016F9D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005C4500 (Proto 0x00197010, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074CBF4[];

class Class_005C4500
{
public:
    Class_005C4500* sub_005C4500();
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
};

Class_005C4500* Class_005C4500::sub_005C4500()
{
    m_Field00 = (int)DAT_0074CBF4;
    m_Field04 = true;
    return this;
}
