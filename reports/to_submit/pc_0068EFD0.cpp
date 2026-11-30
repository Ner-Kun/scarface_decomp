// verify: python portal/verify.py reports/to_submit/pc_0068EFD0.cpp --va 0x0068EFD0 --bin pc --match 'sub_0068EFD0'
// bin: pc
// va: 0x0068EFD0
// unit: byte twin of xb 0x0026EA00 (sub_0026EA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0021FA70 (Proto 0x0021FA70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0068EFD0 (Proto 0x0026EA00, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076A9E4[];

class Class_0068EFD0
{
public:
    Class_0068EFD0* sub_0068EFD0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_0068EFD0* Class_0068EFD0::sub_0068EFD0()
{
    m_Field04 = 0;
    m_Field08 = 0x802000D;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_0076A9E4;
    return this;
}
