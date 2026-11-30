// verify: python portal/verify.py reports/to_submit/pc_004CC8A0.cpp --va 0x004CC8A0 --bin pc --match 'sub_004CC8A0'
// bin: pc
// va: 0x004CC8A0
// unit: byte twin of xb 0x000A6E50 (sub_000A6E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CC8A0 (0x000A6E50, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_004ABF60();
};

class Class_004CC8A0
{
public:
    Class_004CC8A0* sub_004CC8A0();
    int m_Field00; // +0x00
    Field04 m_Field04; // +0x04
    char m_pad05[0x13];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

Class_004CC8A0* Class_004CC8A0::sub_004CC8A0()
{
    m_Field00 = 0;
    m_Field04.sub_004ABF60();
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field20 = 0;
    return this;
}
