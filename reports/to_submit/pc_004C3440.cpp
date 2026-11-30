// verify: python portal/verify.py reports/to_submit/pc_004C3440.cpp --va 0x004C3440 --bin pc --match 'sub_004C3440'
// bin: pc
// va: 0x004C3440
// unit: byte twin of xb 0x0009CB50 (sub_0009CB50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C3440 (0x0009CB50, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C3440
{
public:
    Class_004C3440* sub_004C3440();
    bool m_Field00; // +0x00
    char m_pad01[0x3];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_004C3440* Class_004C3440::sub_004C3440()
{
    m_Field00 = false;
    m_Field04 = (int)this | -1;
    m_Field08 = (int)this | -1;
    return this;
}
