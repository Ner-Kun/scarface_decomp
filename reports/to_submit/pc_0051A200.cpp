// verify: python portal/verify.py reports/to_submit/pc_0051A200.cpp --va 0x0051A200 --bin pc --match 'sub_0051A200'
// bin: pc
// va: 0x0051A200
// unit: byte twin of xb 0x001110F0 (sub_001110F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051A200 (0x001110F0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051A200
{
public:
    Class_0051A200* sub_0051A200(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_0051A200* Class_0051A200::sub_0051A200(int a1, int a2, int a3)
{
    m_Field00 = a2;
    m_Field04 = *(int*)a1;
    m_Field08 = *(int*)(a1 + 4);
    m_Field0C = a3;
    return this;
}
