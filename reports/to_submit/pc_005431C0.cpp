// verify: python portal/verify.py reports/to_submit/pc_005431C0.cpp --va 0x005431C0 --bin pc --match 'sub_005431C0'
// bin: pc
// va: 0x005431C0
// unit: byte twin of xb 0x001349D0 (sub_001349D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001194C0 (Proto 0x001194C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005431C0 (Proto 0x001349D0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745750[];

class Class_005431C0
{
public:
    Class_005431C0* sub_005431C0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_005431C0* Class_005431C0::sub_005431C0()
{
    m_Field04 = 24;
    m_Field00 = (int)DAT_00745750;
    return this;
}
