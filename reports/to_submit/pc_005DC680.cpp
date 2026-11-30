// verify: python portal/verify.py reports/to_submit/pc_005DC680.cpp --va 0x005DC680 --bin pc --match 'sub_005DC680'
// bin: pc
// va: 0x005DC680
// unit: byte twin of xb 0x00223BB0 (sub_00223BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E6630 (Proto 0x001E6630), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DC680 (Proto 0x00223BB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00756E24[];

class Class_005DC680
{
public:
    Class_005DC680* sub_005DC680(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_005DC680* Class_005DC680::sub_005DC680(int a1, int a2, int a3)
{
    m_Field04 = a3;
    m_Field00 = (int)DAT_00756E24;
    m_Field08 = a1;
    m_Field0C = a2;
    return this;
}
