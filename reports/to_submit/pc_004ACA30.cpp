// verify: python portal/verify.py reports/to_submit/pc_004ACA30.cpp --va 0x004ACA30 --bin pc --match 'sub_004ACA30'
// bin: pc
// va: 0x004ACA30
// unit: byte twin of xb 0x00087EA0 (sub_00087EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ACA30 (0x00087EA0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ACA30
{
public:
    Class_004ACA30* sub_004ACA30();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

Class_004ACA30* Class_004ACA30::sub_004ACA30()
{
    m_Field10 = 0;
    m_Field14 = false;
    return this;
}
