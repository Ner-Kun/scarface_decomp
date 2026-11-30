// verify: python portal/verify.py reports/to_submit/pc_004DC870.cpp --va 0x004DC870 --bin pc --match 'sub_004DC870'
// bin: pc
// va: 0x004DC870
// unit: same source as xb 0x000B7EC0 (sub_000B7EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AA810 (Proto 0x000AA810), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DC870 (Proto 0x000B7EC0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DC870
{
public:
    Class_004DC870* sub_004DC870();
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    bool m_Field08; // +0x08
};

Class_004DC870* Class_004DC870::sub_004DC870()
{
    m_Field00 = 0.0f;
    m_Field04 = 0.0f;
    m_Field08 = false;
    return this;
}
