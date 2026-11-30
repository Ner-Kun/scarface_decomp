// verify: python portal/verify.py reports/to_submit/pc_005A2390.cpp --va 0x005A2390 --bin pc --match 'sub_005A2390'
// bin: pc
// va: 0x005A2390
// unit: same source as xb 0x0018EED0 (sub_0018EED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016B530 (Proto 0x0016B530), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005A2390 (Proto 0x0018EED0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074DAA8[];

class Class_005A2390
{
public:
    Class_005A2390* sub_005A2390();
    int m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    float m_Field14; // +0x14
    float m_Field18; // +0x18
    float m_Field1C; // +0x1C
    bool m_Field20; // +0x20
};

Class_005A2390* Class_005A2390::sub_005A2390()
{
    m_Field04 = 0.0f;
    m_Field08 = 0.0f;
    m_Field00 = (int)DAT_0074DAA8;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0.0f;
    m_Field18 = 0.0f;
    m_Field1C = 0.0f;
    m_Field20 = false;
    return this;
}
