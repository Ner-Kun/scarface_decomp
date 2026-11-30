// verify: python portal/verify.py reports/to_submit/pc_00542C60.cpp --va 0x00542C60 --bin pc --match 'sub_00542C60'
// bin: pc
// va: 0x00542C60
// unit: same source as xb 0x001345D0 (sub_001345D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119080 (Proto 0x00119080), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00542C60 (Proto 0x001345D0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007455A0[];

class Class_00542C60
{
public:
    Class_00542C60* sub_00542C60(int a1, float a2, bool a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    float m_Field0C; // +0x0C
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

Class_00542C60* Class_00542C60::sub_00542C60(int a1, float a2, bool a3)
{
    m_Field04 = 10;
    m_Field00 = (int)DAT_007455A0;
    m_Field08 = a1;
    m_Field0C = a2;
    m_Field10 = 0;
    m_Field14 = a3;
    return this;
}
