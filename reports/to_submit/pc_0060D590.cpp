// verify: python portal/verify.py reports/to_submit/pc_0060D590.cpp --va 0x0060D590 --bin pc --match 'sub_0060D590' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0060D590
// unit: same source as xb 0x001F29B0 (sub_001F29B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D590 (0x001F29B0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060D590
{
public:
    bool sub_0060D590();
    char m_pad00[0x150];
    int m_Field150; // +0x150
};

bool Class_0060D590::sub_0060D590()
{
    return *(int*)(m_Field150 + 72) > 0;
}
