// verify: python portal/verify.py reports/to_submit/pc_004DDAF0.cpp --va 0x004DDAF0 --bin pc --match 'sub_004DDAF0'
// bin: pc
// va: 0x004DDAF0
// unit: same source as xb 0x000B8FB0 (sub_000B8FB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AB870 (Proto 0x000AB870), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DDAF0 (Proto 0x000B8FB0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DDAF0
{
public:
    Class_004DDAF0* sub_004DDAF0();
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    bool m_Field08; // +0x08
};

Class_004DDAF0* Class_004DDAF0::sub_004DDAF0()
{
    m_Field00 = 0.0f;
    m_Field04 = 0.0f;
    m_Field08 = true;
    return this;
}
