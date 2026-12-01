// verify: python portal/verify.py reports/to_submit/pc_0043C1A0.cpp --va 0x0043C1A0 --bin pc --match 'sub_0043C1A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C1A0
// unit: same source as xb 0x000269A0 (sub_000269A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C1A0 (0x000269A0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DEBB0(int, int);

class Class_0043C1A0
{
public:
    void sub_0043C1A0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_0043C1A0::sub_0043C1A0(int a1)
{
    m_Field04 = m_Field04 + sub_006DEBB0(a1, m_Field00);
}
