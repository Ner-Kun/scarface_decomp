// verify: python portal/verify.py reports/to_submit/pc_00434C80.cpp --va 0x00434C80 --bin pc --match 'sub_00434C80'
// bin: pc
// va: 0x00434C80
// unit: byte twin of xb 0x00021B00 (sub_00021B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00434C80 (0x00021B00, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00735250[];

class Class_00434C80
{
public:
    Class_00434C80* sub_00434C80();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

Class_00434C80* Class_00434C80::sub_00434C80()
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_00735250;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    return this;
}
