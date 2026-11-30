// verify: python portal/verify.py reports/to_submit/pc_004CB1C0.cpp --va 0x004CB1C0 --bin pc --match 'sub_004CB1C0'
// bin: pc
// va: 0x004CB1C0
// unit: byte twin of xb 0x000A5910 (sub_000A5910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CB1C0 (0x000A5910, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073C590[];

class Class_004CB1C0
{
public:
    Class_004CB1C0* sub_004CB1C0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
    char m_pad09[0x3];
    int m_Field0C; // +0x0C
};

Class_004CB1C0* Class_004CB1C0::sub_004CB1C0()
{
    m_Field04 = 0;
    m_Field08 = false;
    m_Field00 = (int)DAT_0073C590;
    m_Field0C = 0;
    return this;
}
