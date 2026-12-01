// verify: python portal/verify.py reports/to_submit/pc_0051C030.cpp --va 0x0051C030 --bin pc --match 'sub_0051C030' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051C030
// unit: same source as xb 0x00112FA0 (sub_00112FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051C030 (0x00112FA0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051C030
{
public:
    void sub_0051C030(int a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

void Class_0051C030::sub_0051C030(int a1)
{
    int t1;

    t1 = (m_Field74 ^ a1) & 15;
    m_Field74 = m_Field74 ^ ((m_Field74 ^ a1) & 15);
}
