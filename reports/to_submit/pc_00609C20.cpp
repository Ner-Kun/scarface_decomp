// verify: python portal/verify.py reports/to_submit/pc_00609C20.cpp --va 0x00609C20 --bin pc --match 'sub_00609C20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00609C20
// unit: same source as xb 0x001EF130 (sub_001EF130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00609C20 (0x001EF130, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00609C20
{
public:
    void sub_00609C20(int a1);
    char m_pad00[0x129];
    unsigned char m_Field129; // +0x129
};

void Class_00609C20::sub_00609C20(int a1)
{
    int t1;

    t1 = ((unsigned char)(m_Field129 ^ a1)) & 1;
    m_Field129 = (unsigned char)(m_Field129 ^ ((unsigned char)(((unsigned char)(m_Field129 ^ a1)) & 1)));
}
