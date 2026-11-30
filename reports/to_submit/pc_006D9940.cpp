// verify: python portal/verify.py reports/to_submit/pc_006D9940.cpp --va 0x006D9940 --bin pc --match 'sub_006D9940'
// bin: pc
// va: 0x006D9940
// unit: byte twin of xb 0x002F7E50 (sub_002F7E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002C5300 (Proto 0x002C5300), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006D9940 (Proto 0x002F7E50, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007714D8[];

class Class_006D9940
{
public:
    Class_006D9940* sub_006D9940();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_006D9940* Class_006D9940::sub_006D9940()
{
    m_Field04 = 0;
    m_Field08 = 0x7010025;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_007714D8;
    return this;
}
