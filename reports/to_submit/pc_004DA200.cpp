// verify: python portal/verify.py reports/to_submit/pc_004DA200.cpp --va 0x004DA200 --bin pc --match 'sub_004DA200'
// bin: pc
// va: 0x004DA200
// unit: byte twin of xb 0x000B5A10 (sub_000B5A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DA200 (0x000B5A10, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DA200
{
public:
    int sub_004DA200(int a1, int a2, int a3);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int Class_004DA200::sub_004DA200(int a1, int a2, int a3)
{
    m_Field00 = a1;
    m_Field08 = a2;
    m_Field0C = a3;
    return a3;
}
