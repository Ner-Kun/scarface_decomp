// verify: python portal/verify.py reports/to_submit/pc_004C33D0.cpp --va 0x004C33D0 --bin pc --match 'sub_004C33D0'
// bin: pc
// va: 0x004C33D0
// unit: same source as xb 0x0009CA80 (sub_0009CA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00091360 (Proto 0x00091360), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C33D0 (Proto 0x0009CA80, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C33D0
{
public:
    void sub_004C33D0();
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

void Class_004C33D0::sub_004C33D0()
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
}
