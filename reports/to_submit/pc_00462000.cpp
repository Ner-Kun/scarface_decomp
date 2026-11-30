// verify: python portal/verify.py reports/to_submit/pc_00462000.cpp --va 0x00462000 --bin pc --match 'sub_00462000'
// bin: pc
// va: 0x00462000
// unit: same source as xb 0x00048320 (sub_00048320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00041140 (Proto 0x00041140), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00462000 (Proto 0x00048320, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00462000
{
public:
    Class_00462000* sub_00462000();
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

Class_00462000* Class_00462000::sub_00462000()
{
    m_Field00 = 0.0f;
    m_Field04 = 0.0f;
    m_Field08 = 0.0f;
    m_Field0C = 128;
    m_Field10 = 255;
    m_Field14 = 255;
    m_Field18 = 255;
    return this;
}
