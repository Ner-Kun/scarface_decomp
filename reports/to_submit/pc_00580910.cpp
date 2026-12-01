// verify: python portal/verify.py reports/to_submit/pc_00580910.cpp --va 0x00580910 --bin pc --match 'sub_00580910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00580910
// unit: same source as xb 0x00171D10 (sub_00171D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00580910 (0x00171D10, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00580910
{
public:
    bool sub_00580910();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

bool Class_00580910::sub_00580910()
{
    return m_Field04 == 7;
}
