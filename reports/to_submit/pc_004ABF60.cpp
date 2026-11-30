// verify: python portal/verify.py reports/to_submit/pc_004ABF60.cpp --va 0x004ABF60 --bin pc --match 'sub_004ABF60'
// bin: pc
// va: 0x004ABF60
// unit: byte twin of xb 0x000873A0 (sub_000873A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ABF60 (0x000873A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ABF60
{
public:
    Class_004ABF60* sub_004ABF60();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    bool m_Field10; // +0x10
    bool m_Field11; // +0x11
    bool m_Field12; // +0x12
    bool m_Field13; // +0x13
};

Class_004ABF60* Class_004ABF60::sub_004ABF60()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = false;
    m_Field11 = true;
    m_Field12 = false;
    m_Field13 = false;
    return this;
}
