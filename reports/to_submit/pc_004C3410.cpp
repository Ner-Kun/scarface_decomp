// verify: python portal/verify.py reports/to_submit/pc_004C3410.cpp --va 0x004C3410 --bin pc --match 'sub_004C3410'
// bin: pc
// va: 0x004C3410
// unit: same source as xb 0x0009CAE0 (sub_0009CAE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000913D0 (Proto 0x000913D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C3410 (Proto 0x0009CAE0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C3410
{
public:
    Class_004C3410* sub_004C3410();
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    float m_Field0C; // +0x0C
    float m_Field10; // +0x10
    float m_Field14; // +0x14
    float m_Field18; // +0x18
    float m_Field1C; // +0x1C
    float m_Field20; // +0x20
    bool m_Field24; // +0x24
};

Class_004C3410* Class_004C3410::sub_004C3410()
{
    m_Field00 = 0.0f;
    m_Field04 = 0.0f;
    m_Field08 = 0.0f;
    m_Field0C = 0.0f;
    m_Field10 = 0.0f;
    m_Field14 = 0.0f;
    m_Field18 = 0.0f;
    m_Field1C = 0.0f;
    m_Field20 = 0.0f;
    m_Field24 = false;
    return this;
}
