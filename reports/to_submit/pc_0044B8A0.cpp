// verify: python portal/verify.py reports/to_submit/pc_0044B8A0.cpp --va 0x0044B8A0 --bin pc --match 'sub_0044B8A0'
// bin: pc
// va: 0x0044B8A0
// unit: byte twin of xb 0x00031F60 (sub_00031F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044B8A0 (0x00031F60, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007373C4[];

class Class_0044B8A0
{
public:
    Class_0044B8A0* sub_0044B8A0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_0044B8A0* Class_0044B8A0::sub_0044B8A0()
{
    m_Field04 = 0;
    m_Field08 = 0x8011000;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_007373C4;
    return this;
}
