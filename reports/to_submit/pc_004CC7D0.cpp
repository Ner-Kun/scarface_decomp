// verify: python portal/verify.py reports/to_submit/pc_004CC7D0.cpp --va 0x004CC7D0 --bin pc --match 'sub_004CC7D0'
// bin: pc
// va: 0x004CC7D0
// unit: byte twin of xb 0x000A6DC0 (sub_000A6DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CC7D0 (0x000A6DC0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004AC380();
};

class Class_004CC7D0
{
public:
    Class_004CC7D0* sub_004CC7D0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
};

Class_004CC7D0* Class_004CC7D0::sub_004CC7D0()
{
    m_Field00 = -1;
    m_Field04 = 0;
    m_Field08.sub_004AC380();
    return this;
}
