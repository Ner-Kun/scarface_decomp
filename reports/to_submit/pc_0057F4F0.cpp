// verify: python portal/verify.py reports/to_submit/pc_0057F4F0.cpp --va 0x0057F4F0 --bin pc --match 'sub_0057F4F0'
// bin: pc
// va: 0x0057F4F0
// unit: byte twin of xb 0x001709E0 (sub_001709E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057F4F0 (0x001709E0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0057F4F0
{
public:
    Class_0057F4F0* sub_0057F4F0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_0057F4F0* Class_0057F4F0::sub_0057F4F0(int a1)
{
    m_Field00 = a1;
    m_Field04 = 0;
    m_Field08 = 0;
    return this;
}
