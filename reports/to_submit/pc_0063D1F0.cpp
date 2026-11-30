// verify: python portal/verify.py reports/to_submit/pc_0063D1F0.cpp --va 0x0063D1F0 --bin pc --match 'sub_0063D1F0'
// bin: pc
// va: 0x0063D1F0
// unit: same source as xb 0x0021DC50 (sub_0021DC50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E18C0 (Proto 0x001E18C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0063D1F0 (Proto 0x0021DC50, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082ED40;

class Class_0063D1F0
{
public:
    Class_0063D1F0* sub_0063D1F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    float m_Field0C; // +0x0C
    float m_Field10; // +0x10
    float m_Field14; // +0x14
    bool m_Field18; // +0x18
    bool m_Field19; // +0x19
    char m_pad1A[0x1A];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

Class_0063D1F0* Class_0063D1F0::sub_0063D1F0()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = DAT_0082ED40;
    m_Field0C = 0.0f;
    m_Field10 = 0.0f;
    m_Field14 = 0.0f;
    m_Field18 = false;
    m_Field19 = true;
    m_Field34 = DAT_0082ED40;
    m_Field38 = DAT_0082ED40;
    return this;
}
