// verify: python portal/verify.py reports/to_submit/pc_004E6450.cpp --va 0x004E6450 --bin pc --match 'sub_004E6450'
// bin: pc
// va: 0x004E6450
// unit: same source as xb 0x000C2AB0 (sub_000C2AB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000B51D0 (Proto 0x000B51D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004E6450 (Proto 0x000C2AB0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E6450
{
public:
    Class_004E6450* sub_004E6450();
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    bool m_Field0C; // +0x0C
    bool m_Field0D; // +0x0D
    char m_pad0E[0x6];
    float m_Field14; // +0x14
};

Class_004E6450* Class_004E6450::sub_004E6450()
{
    m_Field00 = 0.0f;
    m_Field04 = 0.0f;
    m_Field08 = 0.0f;
    m_Field0C = false;
    m_Field0D = false;
    m_Field14 = 0.0f;
    return this;
}
