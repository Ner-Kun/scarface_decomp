// verify: python portal/verify.py reports/to_submit/pc_00572730.cpp --va 0x00572730 --bin pc --match 'sub_00572730'
// bin: pc
// va: 0x00572730
// unit: byte twin of xb 0x001641F0 (sub_001641F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572730 (0x001641F0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572730
{
public:
    int sub_00572730(int a1);
    char m_pad00[0x160];
    int m_Field160; // +0x160
};

int Class_00572730::sub_00572730(int a1)
{
    m_Field160 = a1;
    return a1;
}
