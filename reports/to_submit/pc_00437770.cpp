// verify: python portal/verify.py reports/to_submit/pc_00437770.cpp --va 0x00437770 --bin pc --match 'sub_00437770'
// bin: pc
// va: 0x00437770
// unit: same source as xb 0x000EB530 (sub_000EB530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D8E50 (Proto 0x000D8E50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00437770 (Proto 0x000EB530, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00437770
{
public:
    Class_00437770* sub_00437770(int a1, int a2);
    void sub_00437620(int, int);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    float m_Field08; // +0x08
    float m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    float m_Field18; // +0x18
    float m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

Class_00437770* Class_00437770::sub_00437770(int a1, int a2)
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0.0f;
    m_Field0C = 0.0f;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0.0f;
    m_Field1C = 0.0f;
    m_Field20 = 0;
    m_Field24 = 0;
    if (a1) {
        sub_00437620(a1, a2);
    }
    return this;
}
