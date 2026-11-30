// verify: python portal/verify.py reports/to_submit/pc_00543660.cpp --va 0x00543660 --bin pc --match 'sub_00543660'
// bin: pc
// va: 0x00543660
// unit: byte twin of xb 0x00134EA0 (sub_00134EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119920 (Proto 0x00119920), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00543660 (Proto 0x00134EA0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745900[];

class Class_00543660
{
public:
    Class_00543660* sub_00543660();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00543660* Class_00543660::sub_00543660()
{
    m_Field04 = 37;
    m_Field00 = (int)DAT_00745900;
    return this;
}
