// verify: python portal/verify.py reports/to_submit/pc_005432F0.cpp --va 0x005432F0 --bin pc --match 'sub_005432F0'
// bin: pc
// va: 0x005432F0
// unit: byte twin of xb 0x00134B10 (sub_00134B10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001195B0 (Proto 0x001195B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005432F0 (Proto 0x00134B10, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745798[];

class Class_005432F0
{
public:
    Class_005432F0* sub_005432F0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_005432F0* Class_005432F0::sub_005432F0(int a1)
{
    m_Field04 = 26;
    m_Field00 = (int)DAT_00745798;
    m_Field08 = a1;
    return this;
}
