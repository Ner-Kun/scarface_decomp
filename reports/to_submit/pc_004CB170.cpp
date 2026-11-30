// verify: python portal/verify.py reports/to_submit/pc_004CB170.cpp --va 0x004CB170 --bin pc --match 'sub_004CB170'
// bin: pc
// va: 0x004CB170
// unit: byte twin of xb 0x000A58C0 (sub_000A58C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CB170 (0x000A58C0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CB170
{
public:
    int sub_004CB170(int a1, int a2);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
    char m_pad09[0x7];
    int m_Field10; // +0x10
};

int Class_004CB170::sub_004CB170(int a1, int a2)
{
    m_Field04 = a2;
    m_Field08 = false;
    m_Field10 = a1;
    return a2;
}
