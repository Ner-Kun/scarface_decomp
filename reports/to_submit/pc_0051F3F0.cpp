// verify: python portal/verify.py reports/to_submit/pc_0051F3F0.cpp --va 0x0051F3F0 --bin pc --match 'sub_0051F3F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051F3F0
// unit: same source as xb 0x001161C0 (sub_001161C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051F3F0 (0x001161C0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051F3F0
{
public:
    bool sub_0051F3F0();
    char m_pad00[0x4C];
    int m_Field4C; // +0x4C
};

bool Class_0051F3F0::sub_0051F3F0()
{
    return m_Field4C <= 2;
}
