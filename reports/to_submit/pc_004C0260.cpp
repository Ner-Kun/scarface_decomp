// verify: python portal/verify.py reports/to_submit/pc_004C0260.cpp --va 0x004C0260 --bin pc --match 'sub_004C0260'
// bin: pc
// va: 0x004C0260
// unit: byte twin of xb 0x000997E0 (sub_000997E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C0260 (0x000997E0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C0260
{
public:
    Class_004C0260* sub_004C0260(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    unsigned short m_Field08; // +0x08
    unsigned short m_Field0A; // +0x0A
    unsigned short m_Field0C; // +0x0C
    unsigned short m_Field0E; // +0x0E
};

Class_004C0260* Class_004C0260::sub_004C0260(int a1)
{
    m_Field00 = 0;
    m_Field04 = a1;
    m_Field08 = 0;
    m_Field0A = 0;
    m_Field0C = 8;
    m_Field0E = 0;
    return this;
}
