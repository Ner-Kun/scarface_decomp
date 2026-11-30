// verify: python portal/verify.py reports/to_submit/pc_00668900.cpp --va 0x00668900 --bin pc --match 'sub_00668900'
// bin: pc
// va: 0x00668900
// unit: byte twin of xb 0x00278B40 (sub_00278B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0022A5C0 (Proto 0x0022A5C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00668900 (Proto 0x00278B40, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00768C20[];
extern "C" char sub_00023000[];

class Class_00668900
{
public:
    Class_00668900* sub_00668900();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

Class_00668900* Class_00668900::sub_00668900()
{
    m_Field04 = 0;
    m_Field08 = (int)sub_00023000;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00768C20;
    m_Field14 = false;
    return this;
}
