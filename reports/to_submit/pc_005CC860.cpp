// verify: python portal/verify.py reports/to_submit/pc_005CC860.cpp --va 0x005CC860 --bin pc --match 'sub_005CC860' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CC860
// unit: same source as xb 0x0019FBF0 (sub_0019FBF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CC860 (0x0019FBF0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005CC860
{
public:
    bool sub_005CC860();
    char m_pad00[0x70];
    int m_Field70; // +0x70
};

bool Class_005CC860::sub_005CC860()
{
    return m_Field70 == 5;
}
