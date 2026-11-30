// verify: python portal/verify.py reports/to_submit/pc_004CA630.cpp --va 0x004CA630 --bin pc --match 'sub_004CA630'
// bin: pc
// va: 0x004CA630
// unit: byte twin of xb 0x000A4CB0 (sub_000A4CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CA630 (0x000A4CB0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
{
    int sub_004D0B60(int);
};

struct Field08
{
    void sub_004DC860();
};

struct Field18
{
    int sub_004C8F10();
};

struct Field20
{
    void sub_004DD830();
};

class Class_004CA630
{
public:
    void sub_004CA630();
    Field00* m_Field00; // +0x00
    char m_pad04[0x4];
    Field08 m_Field08; // +0x08
    char m_pad09[0xF];
    Field18 m_Field18; // +0x18
    char m_pad19[0x7];
    Field20 m_Field20; // +0x20
};

void Class_004CA630::sub_004CA630()
{
    int r_eax;

    m_Field08.sub_004DC860();
    r_eax = m_Field18.sub_004C8F10();
    if (m_Field00) {
        r_eax = m_Field00->sub_004D0B60(0x3F000000);
    }
    m_Field20.sub_004DD830();
}
