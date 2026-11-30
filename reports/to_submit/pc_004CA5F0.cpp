// verify: python portal/verify.py reports/to_submit/pc_004CA5F0.cpp --va 0x004CA5F0 --bin pc --match 'sub_004CA5F0'
// bin: pc
// va: 0x004CA5F0
// unit: byte twin of xb 0x000A4C70 (sub_000A4C70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CA5F0 (0x000A4C70, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004E4360();
};

struct Field18
{
    void sub_005178A0();
};

struct Field20
{
    void sub_004DEFF0();
};

class Class_004CA5F0
{
public:
    Class_004CA5F0* sub_004CA5F0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0xF];
    Field18 m_Field18; // +0x18
    char m_pad19[0x7];
    Field20 m_Field20; // +0x20
};

Class_004CA5F0* Class_004CA5F0::sub_004CA5F0(int a1)
{
    m_Field00 = a1;
    m_Field04 = 0;
    m_Field08.sub_004E4360();
    m_Field18.sub_005178A0();
    m_Field20.sub_004DEFF0();
    return this;
}
