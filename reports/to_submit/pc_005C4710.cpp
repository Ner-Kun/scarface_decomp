// verify: python portal/verify.py reports/to_submit/pc_005C4710.cpp --va 0x005C4710 --bin pc --match 'sub_005C4710'
// bin: pc
// va: 0x005C4710
// unit: byte twin of xb 0x00197230 (sub_00197230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005C4710 (0x00197230, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005C4710
{
public:
    Class_005C4710* sub_005C4710();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    unsigned short m_Field1C; // +0x1C
    unsigned short m_Field1E; // +0x1E
    unsigned short m_Field20; // +0x20
    unsigned short m_Field22; // +0x22
    unsigned short m_Field24; // +0x24
};

Class_005C4710* Class_005C4710::sub_005C4710()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field1E = 0;
    m_Field20 = 0;
    m_Field22 = 0;
    m_Field24 = 0;
    return this;
}
