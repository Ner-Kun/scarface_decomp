// verify: python portal/verify.py reports/to_submit/pc_004E4320.cpp --va 0x004E4320 --bin pc --match 'sub_004E4320'
// bin: pc
// va: 0x004E4320
// unit: byte twin of xb 0x000C0450 (sub_000C0450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E4320 (0x000C0450, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E4320
{
public:
    Class_004E4320* sub_004E4320();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

Class_004E4320* Class_004E4320::sub_004E4320()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0 | -1;
    m_Field10 = 0 | -1;
    m_Field14 = 0 | -1;
    m_Field18 = 0 | -1;
    return this;
}
