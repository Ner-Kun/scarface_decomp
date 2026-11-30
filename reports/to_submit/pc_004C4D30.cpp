// verify: python portal/verify.py reports/to_submit/pc_004C4D30.cpp --va 0x004C4D30 --bin pc --match 'sub_004C4D30'
// bin: pc
// va: 0x004C4D30
// unit: byte twin of xb 0x0009E690 (sub_0009E690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C4D30 (0x0009E690, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C4D30
{
public:
    Class_004C4D30* sub_004C4D30();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
};

Class_004C4D30* Class_004C4D30::sub_004C4D30()
{
    m_Field00 = 0;
    m_Field04 = 16;
    m_Field08 = true;
    return this;
}
