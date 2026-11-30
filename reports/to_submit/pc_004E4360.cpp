// verify: python portal/verify.py reports/to_submit/pc_004E4360.cpp --va 0x004E4360 --bin pc --match 'sub_004E4360'
// bin: pc
// va: 0x004E4360
// unit: byte twin of xb 0x000A6B20 (sub_000A6B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E4360 (0x000A6B20, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E4360
{
public:
    Class_004E4360* sub_004E4360();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_004E4360* Class_004E4360::sub_004E4360()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    return this;
}
