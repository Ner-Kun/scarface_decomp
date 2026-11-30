// verify: python portal/verify.py reports/to_submit/pc_004CF4B0.cpp --va 0x004CF4B0 --bin pc --match 'sub_004CF4B0'
// bin: pc
// va: 0x004CF4B0
// unit: byte twin of xb 0x000A9A20 (sub_000A9A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CF4B0 (0x000A9A20, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_004CC790();
};

class Class_004CF4B0
{
public:
    Class_004CF4B0* sub_004CF4B0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    Field10 m_Field10; // +0x10
    char m_pad11[0x34B];
    int m_Field35C; // +0x35C
};

Class_004CF4B0* Class_004CF4B0::sub_004CF4B0()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10.sub_004CC790();
    m_Field35C = 0;
    return this;
}
