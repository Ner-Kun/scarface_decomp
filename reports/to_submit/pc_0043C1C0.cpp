// verify: python portal/verify.py reports/to_submit/pc_0043C1C0.cpp --va 0x0043C1C0 --bin pc --match 'sub_0043C1C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C1C0
// unit: same source as xb 0x000269C0 (sub_000269C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C1C0 (0x000269C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DEBB0(int, int);

class Class_0043C1C0
{
public:
    int sub_0043C1C0(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_0043C1C0::sub_0043C1C0(int a1, int a2)
{
    int t2;

    t2 = sub_006DEBB0(a2, m_Field00);
    m_Field04 = m_Field04 + (t2 * a1);
    return t2 * a1;
}
