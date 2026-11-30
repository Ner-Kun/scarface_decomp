// verify: python portal/verify.py reports/to_submit/pc_006C8820.cpp --va 0x006C8820 --bin pc --match 'sub_006C8820'
// bin: pc
// va: 0x006C8820
// unit: byte twin of xb 0x002EDB70 (sub_002EDB70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BB310 (Proto 0x002BB310), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C8820 (Proto 0x002EDB70, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00771120[];

class Class_006C8820
{
public:
    Class_006C8820* sub_006C8820();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_006C8820* Class_006C8820::sub_006C8820()
{
    m_Field04 = 0;
    m_Field08 = 0x7011000;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00771120;
    return this;
}
