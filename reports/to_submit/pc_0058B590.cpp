// verify: python portal/verify.py reports/to_submit/pc_0058B590.cpp --va 0x0058B590 --bin pc --match 'sub_0058B590' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0058B590
// unit: same source as xb 0x0017B540 (sub_0017B540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0058B590 (0x0017B540, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0058B590
{
public:
    bool sub_0058B590();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

bool Class_0058B590::sub_0058B590()
{
    return m_Field0C == 4;
}
