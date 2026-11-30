// verify: python portal/verify.py reports/to_submit/pc_0040B1D0.cpp --va 0x0040B1D0 --bin pc --match 'sub_0040B1D0'
// bin: pc
// va: 0x0040B1D0
// unit: byte twin of xb 0x000D8A00 (sub_000D8A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B1D0 (0x000D8A00, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040B1D0
{
public:
    int sub_0040B1D0();
    char m_pad00[0x154];
    int m_Field154; // +0x154
};

int Class_0040B1D0::sub_0040B1D0()
{
    return m_Field154;
}
