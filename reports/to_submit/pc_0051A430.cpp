// verify: python portal/verify.py reports/to_submit/pc_0051A430.cpp --va 0x0051A430 --bin pc --match 'sub_0051A430'
// bin: pc
// va: 0x0051A430
// unit: byte twin of xb 0x00111320 (sub_00111320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051A430 (0x00111320, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_004493C0();
    void sub_0044AB30();
};

class Class_0051A430
{
public:
    Class_0051A430* sub_0051A430();
    char m_pad00[0x4];
    Field04 m_Field04; // +0x04
};

Class_0051A430* Class_0051A430::sub_0051A430()
{
    m_Field04.sub_0044AB30();
    m_Field04.sub_004493C0();
    return this;
}
