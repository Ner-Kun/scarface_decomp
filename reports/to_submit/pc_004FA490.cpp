// verify: python portal/verify.py reports/to_submit/pc_004FA490.cpp --va 0x004FA490 --bin pc --match 'sub_004FA490' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FA490
// unit: same source as xb 0x000F1730 (sub_000F1730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA490 (0x000F1730, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_004FA490
{
public:
    bool sub_004FA490();
    char m_pad00[0x52C];
    int m_Field52C; // +0x52C
};

bool Class_004FA490::sub_004FA490()
{
    return *(int*)(DAT_0080AC04 + 44) <= m_Field52C;
}
