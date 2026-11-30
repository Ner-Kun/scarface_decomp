// verify: python portal/verify.py reports/to_submit/pc_004CB1E0.cpp --va 0x004CB1E0 --bin pc --match 'sub_004CB1E0'
// bin: pc
// va: 0x004CB1E0
// unit: byte twin of xb 0x000A5930 (sub_000A5930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CB1E0 (0x000A5930, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CB1E0
{
public:
    int sub_004CB1E0(int a1, int a2);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
    char m_pad09[0x3];
    int m_Field0C; // +0x0C
};

int Class_004CB1E0::sub_004CB1E0(int a1, int a2)
{
    m_Field04 = a2;
    m_Field08 = false;
    m_Field0C = a1;
    return a2;
}
