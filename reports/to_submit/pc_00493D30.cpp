// verify: python portal/verify.py reports/to_submit/pc_00493D30.cpp --va 0x00493D30 --bin pc --match 'sub_00493D30'
// bin: pc
// va: 0x00493D30
// unit: byte twin of xb 0x00071BC0 (sub_00071BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00493D30 (0x00071BC0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C2558;

class Class_00493D30
{
public:
    Class_00493D30* sub_00493D30();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    unsigned char m_Field0C; // +0x0C
    bool m_Field0D; // +0x0D
};

Class_00493D30* Class_00493D30::sub_00493D30()
{
    m_Field00 = 0;
    m_Field0D = false;
    m_Field08 = 0;
    m_Field0C = 255;
    m_Field04 = DAT_007C2558;
    return this;
}
