// verify: python portal/verify.py reports/to_submit/pc_0044AB30.cpp --va 0x0044AB30 --bin pc --match 'sub_0044AB30'
// bin: pc
// va: 0x0044AB30
// unit: byte twin of xb 0x000304E0 (sub_000304E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044AB30 (0x000304E0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044AB30
{
public:
    Class_0044AB30* sub_0044AB30();
    unsigned short m_Field00; // +0x00
    char m_pad02[0x2];
    int m_Field04; // +0x04
};

Class_0044AB30* Class_0044AB30::sub_0044AB30()
{
    m_Field04 = 0;
    m_Field00 = 0;
    return this;
}
