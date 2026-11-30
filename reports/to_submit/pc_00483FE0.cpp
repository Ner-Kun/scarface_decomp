// verify: python portal/verify.py reports/to_submit/pc_00483FE0.cpp --va 0x00483FE0 --bin pc --match 'sub_00483FE0'
// bin: pc
// va: 0x00483FE0
// unit: byte twin of xb 0x000C6280 (sub_000C6280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483FE0 (0x000C6280, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_004836A0(int);
    void sub_00483C50(int);
};

class Class_00483FE0
{
public:
    void sub_00483FE0(bool a1);
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    int m_Field60; // +0x60
    char m_pad64[0xC];
    bool m_Field70; // +0x70
};

void Class_00483FE0::sub_00483FE0(bool a1)
{
    m_Field5C->sub_00483C50(0);
    m_Field70 = a1;
    m_Field60 = 3;
    m_Field5C->sub_004836A0((char)a1);
}
