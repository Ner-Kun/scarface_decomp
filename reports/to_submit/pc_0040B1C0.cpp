// verify: python portal/verify.py reports/to_submit/pc_0040B1C0.cpp --va 0x0040B1C0 --bin pc --match 'sub_0040B1C0'
// bin: pc
// va: 0x0040B1C0
// unit: byte twin of xb 0x000D89F0 (sub_000D89F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B1C0 (0x000D89F0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040B1C0
{
public:
    int sub_0040B1C0();
    char m_pad00[0x154];
    int m_Field154; // +0x154
    int m_Field158; // +0x158
};

int Class_0040B1C0::sub_0040B1C0()
{
    int t1;

    t1 = m_Field158;
    m_Field154 = m_Field158;
    return t1;
}
