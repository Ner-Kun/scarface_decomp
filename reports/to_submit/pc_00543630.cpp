// verify: python portal/verify.py reports/to_submit/pc_00543630.cpp --va 0x00543630 --bin pc --match 'sub_00543630'
// bin: pc
// va: 0x00543630
// unit: byte twin of xb 0x00134E70 (sub_00134E70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001198F0 (Proto 0x001198F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00543630 (Proto 0x00134E70, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007458DC[];

class Class_00543630
{
public:
    Class_00543630* sub_00543630();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00543630* Class_00543630::sub_00543630()
{
    m_Field04 = 36;
    m_Field00 = (int)DAT_007458DC;
    return this;
}
