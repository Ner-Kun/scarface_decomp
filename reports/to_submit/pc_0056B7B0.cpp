// verify: python portal/verify.py reports/to_submit/pc_0056B7B0.cpp --va 0x0056B7B0 --bin pc --match 'sub_0056B7B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056B7B0
// unit: same source as xb 0x0015D520 (sub_0015D520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056B7B0 (0x0015D520, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0056B7B0
{
public:
    bool sub_0056B7B0();
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

bool Class_0056B7B0::sub_0056B7B0()
{
    return m_Field30 == 2;
}
