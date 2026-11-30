// verify: python portal/verify.py reports/to_submit/pc_005DAE20.cpp --va 0x005DAE20 --bin pc --match 'sub_005DAE20'
// bin: pc
// va: 0x005DAE20
// unit: byte twin of xb 0x001C4660 (sub_001C4660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0018F700 (Proto 0x0018F700), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DAE20 (Proto 0x001C4660, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DAE20
{
public:
    void sub_005DAE20();
    char m_pad00[0x24];
    int m_Field24; // +0x24
};

void Class_005DAE20::sub_005DAE20()
{
    m_Field24 |= 1;
}
