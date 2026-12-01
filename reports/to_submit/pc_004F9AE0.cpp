// verify: python portal/verify.py reports/to_submit/pc_004F9AE0.cpp --va 0x004F9AE0 --bin pc --match 'sub_004F9AE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F9AE0
// unit: same source as xb 0x000F0D50 (sub_000F0D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9AE0 (0x000F0D50, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_004F9AE0
{
public:
    bool sub_004F9AE0(int a1);
    char m_pad00[0x524];
    int m_Field524; // +0x524
};

bool Class_004F9AE0::sub_004F9AE0(int a1)
{
    return (*(int*)(DAT_0080AC04 + 44) - m_Field524) <= a1;
}
