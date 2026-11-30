// verify: python portal/verify.py reports/to_submit/pc_004E4140.cpp --va 0x004E4140 --bin pc --match 'sub_004E4140'
// bin: pc
// va: 0x004E4140
// unit: byte twin of xb 0x000C0230 (sub_000C0230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E4140 (0x000C0230, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_004ABF60();
};

class Class_004E4140
{
public:
    Class_004E4140* sub_004E4140();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
    char m_pad0D[0x13];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

Class_004E4140* Class_004E4140::sub_004E4140()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C.sub_004ABF60();
    m_Field20 = 0;
    m_Field24 = 0;
    return this;
}
