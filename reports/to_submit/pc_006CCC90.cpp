// verify: python portal/verify.py reports/to_submit/pc_006CCC90.cpp --va 0x006CCC90 --bin pc --match 'sub_006CCC90'
// bin: pc
// va: 0x006CCC90
// unit: byte twin of xb 0x002E9330 (sub_002E9330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B6B20 (Proto 0x002B6B20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CCC90 (Proto 0x002E9330, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006CCC90
{
public:
    int sub_006CCC90();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

int Class_006CCC90::sub_006CCC90()
{
    m_Field14 = 0;
    m_Field0C = 0;
    m_Field00 = 0;
    m_Field10 = 0;
    m_Field08 = 0;
    m_Field04 = 0;
    return 0;
}
