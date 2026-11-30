// verify: python portal/verify.py reports/to_submit/pc_004ABE10.cpp --va 0x004ABE10 --bin pc --match 'sub_004ABE10'
// bin: pc
// va: 0x004ABE10
// unit: byte twin of xb 0x00087270 (sub_00087270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ABE10 (0x00087270, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073B934[];

class Class_004ABE10
{
public:
    Class_004ABE10* sub_004ABE10();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

Class_004ABE10* Class_004ABE10::sub_004ABE10()
{
    m_Field00 = (int)DAT_0073B934;
    m_Field04 = 0;
    m_Field0C = false;
    m_Field08 = 0;
    return this;
}
