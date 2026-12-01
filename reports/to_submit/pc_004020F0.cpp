// verify: python portal/verify.py reports/to_submit/pc_004020F0.cpp --va 0x004020F0 --bin pc --match 'sub_004020F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004020F0
// unit: same source as xb 0x000CF760 (sub_000CF760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004020F0 (0x000CF760, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004020F0
{
public:
    bool sub_004020F0();
    char m_pad00[0x184];
    int m_Field184; // +0x184
};

bool Class_004020F0::sub_004020F0()
{
    return m_Field184 == 1;
}
