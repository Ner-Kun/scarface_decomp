// verify: python portal/verify.py reports/to_submit/pc_00483650.cpp --va 0x00483650 --bin pc --match 'sub_00483650' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483650
// unit: same source as xb 0x000C5990 (sub_000C5990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483650 (0x000C5990, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483650
{
public:
    bool sub_00483650(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

bool Class_00483650::sub_00483650(int a1)
{
    return *(int*)((a1 * 112) + m_Field08 + 96) == 11;
}
