// verify: python portal/verify.py reports/to_submit/pc_00471D80.cpp --va 0x00471D80 --bin pc --match 'sub_00471D80'
// bin: pc
// va: 0x00471D80
// unit: byte twin of xb 0x00056620 (sub_00056620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00471D80 (0x00056620, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00738230[];

class Class_00471D80
{
public:
    Class_00471D80* sub_00471D80();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00471D80* Class_00471D80::sub_00471D80()
{
    m_Field04 = 0;
    m_Field08 = 0x8800003;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00738230;
    return this;
}
