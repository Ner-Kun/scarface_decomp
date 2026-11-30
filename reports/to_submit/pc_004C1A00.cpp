// verify: python portal/verify.py reports/to_submit/pc_004C1A00.cpp --va 0x004C1A00 --bin pc --match 'sub_004C1A00'
// bin: pc
// va: 0x004C1A00
// unit: byte twin of xb 0x0009B040 (sub_0009B040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1A00 (0x0009B040, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004E4360();
};

struct Field18
{
    void sub_004C3410();
};

struct Field40
{
    void sub_004C4EF0();
};

struct Field68
{
    void sub_005178A0();
};

struct Field70
{
    void sub_004C3440();
};

class Class_004C1A00
{
public:
    Class_004C1A00* sub_004C1A00(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0xF];
    Field18 m_Field18; // +0x18
    char m_pad19[0x27];
    Field40 m_Field40; // +0x40
    char m_pad41[0x13];
    Field40 m_Field54; // +0x54
    char m_pad55[0x13];
    Field68 m_Field68; // +0x68
    char m_pad69[0x7];
    Field70 m_Field70; // +0x70
    char m_pad71[0xB];
    bool m_Field7C; // +0x7C
};

Class_004C1A00* Class_004C1A00::sub_004C1A00(int a1)
{
    m_Field00 = a1;
    m_Field04 = 0;
    m_Field08.sub_004E4360();
    m_Field18.sub_004C3410();
    m_Field40.sub_004C4EF0();
    m_Field54.sub_004C4EF0();
    m_Field68.sub_005178A0();
    m_Field70.sub_004C3440();
    m_Field7C = false;
    return this;
}
