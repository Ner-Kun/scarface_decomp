// verify: python portal/verify.py reports/to_submit/pc_00484010.cpp --va 0x00484010 --bin pc --match 'sub_00484010'
// bin: pc
// va: 0x00484010
// unit: byte twin of xb 0x000C62B0 (sub_000C62B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484010 (0x000C62B0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_00483C50(int);
    void sub_00483E70(int, int);
};

class Class_00484010
{
public:
    void sub_00484010(bool a1);
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    int m_Field60; // +0x60
    char m_pad64[0xC];
    char m_Field70; // +0x70
    char m_Field71; // +0x71
};

void Class_00484010::sub_00484010(bool a1)
{
    m_Field60 = 6;
    m_Field71 = a1;
    m_Field5C->sub_00483C50(0);
    m_Field5C->sub_00483E70(m_Field70, m_Field71);
}
