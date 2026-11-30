// verify: python portal/verify.py reports/to_submit/pc_006D9510.cpp --va 0x006D9510 --bin pc --match 'sub_006D9510'
// bin: pc
// va: 0x006D9510
// unit: byte twin of xb 0x002F7A20 (sub_002F7A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002C4ED0 (Proto 0x002C4ED0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006D9510 (Proto 0x002F7A20, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007714B8[];

class Class_006D9510
{
public:
    Class_006D9510* sub_006D9510();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_006D9510* Class_006D9510::sub_006D9510()
{
    m_Field04 = 0;
    m_Field08 = 0x7010000;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_007714B8;
    return this;
}
