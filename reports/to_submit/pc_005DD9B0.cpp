// verify: python portal/verify.py reports/to_submit/pc_005DD9B0.cpp --va 0x005DD9B0 --bin pc --match 'sub_005DD9B0'
// bin: pc
// va: 0x005DD9B0
// unit: byte twin of xb 0x001C6980 (sub_001C6980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00191450 (Proto 0x00191450), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DD9B0 (Proto 0x001C6980, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007570DC[];

class Class_005DD9B0
{
public:
    Class_005DD9B0* sub_005DD9B0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_005DD9B0* Class_005DD9B0::sub_005DD9B0()
{
    m_Field04 = 0;
    m_Field08 = 0x8800112;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_007570DC;
    return this;
}
