// verify: python portal/verify.py reports/to_submit/pc_0056B8B0.cpp --va 0x0056B8B0 --bin pc --match 'sub_0056B8B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056B8B0
// unit: same source as xb 0x0015D5B0 (sub_0015D5B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056B8B0 (0x0015D5B0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldD4
{
    int sub_00572250();
};

extern "C" int DAT_007CF5B8;

class Class_0056B8B0
{
public:
    bool sub_0056B8B0();
    char m_pad00[0xD4];
    FieldD4* m_FieldD4; // +0xD4
};

bool Class_0056B8B0::sub_0056B8B0()
{
    return m_FieldD4->sub_00572250() >= DAT_007CF5B8;
}
