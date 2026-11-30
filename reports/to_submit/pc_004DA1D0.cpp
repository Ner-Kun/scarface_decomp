// verify: python portal/verify.py reports/to_submit/pc_004DA1D0.cpp --va 0x004DA1D0 --bin pc --match 'sub_004DA1D0'
// bin: pc
// va: 0x004DA1D0
// unit: same source as xb 0x000B6070 (sub_000B6070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000A8910 (Proto 0x000A8910), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DA1D0 (Proto 0x000B6070, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DA1D0
{
public:
    Class_004DA1D0* sub_004DA1D0();
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
    char m_pad05[0x3];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    float m_Field10; // +0x10
    float m_Field14; // +0x14
    float m_Field18; // +0x18
    float m_Field1C; // +0x1C
    float m_Field20; // +0x20
    float m_Field24; // +0x24
    float m_Field28; // +0x28
    float m_Field2C; // +0x2C
    float m_Field30; // +0x30
};

Class_004DA1D0* Class_004DA1D0::sub_004DA1D0()
{
    m_Field00 = 0;
    m_Field04 = true;
    m_Field08 = 0;
    m_Field0C = -1;
    m_Field18 = 0.0f;
    m_Field14 = 0.0f;
    m_Field10 = 0.0f;
    m_Field24 = 0.0f;
    m_Field20 = 0.0f;
    m_Field1C = 0.0f;
    m_Field28 = 0.0f;
    m_Field2C = 0.0f;
    m_Field30 = 0.0f;
    return this;
}
