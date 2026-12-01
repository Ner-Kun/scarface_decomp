// verify: python portal/verify.py reports/to_submit/pc_0040B810.cpp --va 0x0040B810 --bin pc --match 'sub_0040B810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B810
// unit: same source as xb 0x000D8D20 (sub_000D8D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B810 (0x000D8D20, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD31C;

class Class_0040B810
{
public:
    bool sub_0040B810();
    char m_pad00[0x144];
    int m_Field144; // +0x144
};

bool Class_0040B810::sub_0040B810()
{
    return m_Field144 != DAT_007FD31C;
}
