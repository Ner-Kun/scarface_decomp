// verify: python portal/verify.py reports/to_submit/pc_004E8520.cpp --va 0x004E8520 --bin pc --match 'sub_004E8520' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E8520
// unit: same source as xb 0x001D8F20 (sub_001D8F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E8520 (0x001D8F20, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E8520
{
public:
    void sub_004E8520(int a1);
    char m_pad00[0x77];
    unsigned char m_Field77; // +0x77
};

void Class_004E8520::sub_004E8520(int a1)
{
    m_Field77 = (unsigned char)(m_Field77 ^ ((unsigned char)(((unsigned char)(m_Field77 ^ a1)) & 1)));
}
