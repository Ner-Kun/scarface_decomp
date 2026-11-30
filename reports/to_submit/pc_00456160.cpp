// verify: python portal/verify.py reports/to_submit/pc_00456160.cpp --va 0x00456160 --bin pc --match 'sub_00456160'
// bin: pc
// va: 0x00456160
// unit: byte twin of xb 0x0003D6A0 (sub_0003D6A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00456160 (0x0003D6A0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00737594[];

class Class_00456160
{
public:
    Class_00456160* sub_00456160();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00456160* Class_00456160::sub_00456160()
{
    m_Field04 = 0;
    m_Field08 = 0x8011005;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00737594;
    return this;
}
