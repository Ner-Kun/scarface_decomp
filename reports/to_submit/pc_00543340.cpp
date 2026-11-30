// verify: python portal/verify.py reports/to_submit/pc_00543340.cpp --va 0x00543340 --bin pc --match 'sub_00543340'
// bin: pc
// va: 0x00543340
// unit: byte twin of xb 0x00134B60 (sub_00134B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119600 (Proto 0x00119600), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00543340 (Proto 0x00134B60, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007457BC[];

class Class_00543340
{
public:
    Class_00543340* sub_00543340(bool a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
};

Class_00543340* Class_00543340::sub_00543340(bool a1)
{
    m_Field04 = 27;
    m_Field00 = (int)DAT_007457BC;
    m_Field08 = a1;
    return this;
}
