// verify: python portal/verify.py reports/to_submit/pc_004CC850.cpp --va 0x004CC850 --bin pc --match 'sub_004CC850'
// bin: pc
// va: 0x004CC850
// unit: byte twin of xb 0x000A6DF0 (sub_000A6DF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CC850 (0x000A6DF0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CC850
{
public:
    Class_004CC850* sub_004CC850();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
};

Class_004CC850* Class_004CC850::sub_004CC850()
{
    m_Field00 = 0;
    m_Field04 = -1;
    m_Field08 = 0;
    m_Field10 = 0;
    return this;
}
