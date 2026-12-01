// verify: python portal/verify.py reports/to_submit/pc_0041E510.cpp --va 0x0041E510 --bin pc --match 'sub_0041E510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041E510
// unit: same source as xb 0x000E9620 (sub_000E9620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041E510 (0x000E9620, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041E510
{
public:
    bool sub_0041E510(int a1);
    char m_pad00[0x29];
    unsigned char m_Field29; // +0x29
};

bool Class_0041E510::sub_0041E510(int a1)
{
    m_Field29 = (unsigned char)(m_Field29 ^ ((unsigned char)(((unsigned char)(m_Field29 ^ a1)) & 1)));
    return true;
}
