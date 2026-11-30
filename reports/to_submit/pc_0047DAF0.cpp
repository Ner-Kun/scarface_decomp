// verify: python portal/verify.py reports/to_submit/pc_0047DAF0.cpp --va 0x0047DAF0 --bin pc --match 'sub_0047DAF0'
// bin: pc
// va: 0x0047DAF0
// unit: byte twin of xb 0x00062550 (sub_00062550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047DAF0 (0x00062550, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00738C5C[];

class Class_0047DAF0
{
public:
    Class_0047DAF0* sub_0047DAF0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_0047DAF0* Class_0047DAF0::sub_0047DAF0()
{
    m_Field04 = 0;
    m_Field08 = -0x10000;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00738C5C;
    return this;
}
