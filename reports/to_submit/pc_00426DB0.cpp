// verify: python portal/verify.py reports/to_submit/pc_00426DB0.cpp --va 0x00426DB0 --bin pc --match 'sub_00426DB0'
// bin: pc
// va: 0x00426DB0
// unit: byte twin of xb 0x000187A0 (sub_000187A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426DB0 (0x000187A0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426DB0
{
public:
    Class_00426DB0* sub_00426DB0(int a1, int a2, bool a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
};

Class_00426DB0* Class_00426DB0::sub_00426DB0(int a1, int a2, bool a3)
{
    m_Field00 = a2;
    m_Field04 = a1;
    m_Field08 = a3;
    return this;
}
