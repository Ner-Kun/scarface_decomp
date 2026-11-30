// verify: python portal/verify.py reports/to_submit/pc_00494370.cpp --va 0x00494370 --bin pc --match 'sub_00494370'
// bin: pc
// va: 0x00494370
// unit: byte twin of xb 0x00072740 (sub_00072740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00494370 (0x00072740, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00494160(int, int);
};

class Class_00494370
{
public:
    Class_00494370* sub_00494370();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    bool m_Field08; // +0x08
    char m_pad09[0x3];
    Field0C m_Field0C; // +0x0C
};

Class_00494370* Class_00494370::sub_00494370()
{
    m_Field0C.sub_00494160((int)this, 3583);
    m_Field00 = 0;
    m_Field08 = false;
    return this;
}
