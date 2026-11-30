// verify: python portal/verify.py reports/to_submit/pc_00436040.cpp --va 0x00436040 --bin pc --match 'sub_00436040'
// bin: pc
// va: 0x00436040
// unit: byte twin of xb 0x000C5360 (sub_000C5360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00436040 (0x000C5360, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_005178A0();
};

class Class_00436040
{
public:
    Class_00436040* sub_00436040();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0x7];
    bool m_Field10; // +0x10
    char m_pad11[0x3];
    int m_Field14; // +0x14
};

Class_00436040* Class_00436040::sub_00436040()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08.sub_005178A0();
    m_Field10 = false;
    m_Field14 = 0;
    return this;
}
