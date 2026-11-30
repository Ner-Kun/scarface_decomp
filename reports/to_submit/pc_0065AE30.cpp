// verify: python portal/verify.py reports/to_submit/pc_0065AE30.cpp --va 0x0065AE30 --bin pc --match 'sub_0065AE30'
// bin: pc
// va: 0x0065AE30
// unit: byte twin of xb 0x0002A160 (sub_0002A160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0065AE30 (0x0002A160, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0065AE30
{
public:
    int sub_0065AE30(int a1);
    char m_pad00[0x90];
    int m_Field90; // +0x90
};

int Class_0065AE30::sub_0065AE30(int a1)
{
    m_Field90 = a1;
    return a1;
}
