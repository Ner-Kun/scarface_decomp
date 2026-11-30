// verify: python portal/verify.py reports/to_submit/pc_004017F0.cpp --va 0x004017F0 --bin pc --match 'sub_004017F0'
// bin: pc
// va: 0x004017F0
// unit: same source as xb 0x000118D0 (sub_000118D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00011E20 (Proto 0x00011E20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004017F0 (Proto 0x000118D0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004017F0
{
public:
    void sub_004017F0(float a1);
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

void Class_004017F0::sub_004017F0(float a1)
{
    m_Field00 = m_Field00 * a1;
    m_Field04 = m_Field04 * a1;
    m_Field08 = m_Field08 * a1;
}
