// verify: python portal/verify.py reports/to_submit/pc_005ED190.cpp --va 0x005ED190 --bin pc --match 'sub_005ED190'
// bin: pc
// va: 0x005ED190
// unit: byte twin of xb 0x001D3CB0 (sub_001D3CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005ED190 (0x001D3CB0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005ED190
{
public:
    int sub_005ED190();
    char m_pad00[0xB4];
    int m_FieldB4; // +0xB4
};

int Class_005ED190::sub_005ED190()
{
    return m_FieldB4;
}
