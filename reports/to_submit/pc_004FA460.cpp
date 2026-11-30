// verify: python portal/verify.py reports/to_submit/pc_004FA460.cpp --va 0x004FA460 --bin pc --match 'sub_004FA460'
// bin: pc
// va: 0x004FA460
// unit: byte twin of xb 0x000F1700 (sub_000F1700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA460 (0x000F1700, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA460
{
public:
    Class_004FA460* sub_004FA460(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0xF9];
    bool m_Field101; // +0x101
};

Class_004FA460* Class_004FA460::sub_004FA460(int a1)
{
    m_Field04 = a1;
    m_Field101 = false;
    return this;
}
