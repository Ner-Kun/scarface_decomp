// verify: python portal/verify.py reports/to_submit/pc_00582E90.cpp --va 0x00582E90 --bin pc --match 'sub_00582E90'
// bin: pc
// va: 0x00582E90
// unit: byte twin of xb 0x00173C30 (sub_00173C30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00582E90 (0x00173C30, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00582E90
{
public:
    void sub_00582E90(int a1, int a2);
    void sub_005810B0(int);
    void sub_00582D70(int);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    unsigned char m_Field10; // +0x10
    char m_pad11[0x7B];
    int m_Field8C; // +0x8C
};

void Class_00582E90::sub_00582E90(int a1, int a2)
{
    m_Field8C = a1;
    sub_00582D70(a2);
    m_Field10 = 255;
    m_Field0C = 0;
    sub_005810B0(0);
    m_Field00 = 4;
    m_Field04 = 0;
    m_Field08 = 4;
}
