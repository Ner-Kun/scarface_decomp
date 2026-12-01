// verify: python portal/verify.py reports/to_submit/pc_0043DEA0.cpp --va 0x0043DEA0 --bin pc --match 'sub_0043DEA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043DEA0
// unit: same source as xb 0x000CBA90 (sub_000CBA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043DEA0 (0x000CBA90, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043DEA0
{
public:
    void sub_0043DEA0();
    char m_pad00[0x14C];
    bool m_Field14C; // +0x14C
    char m_pad14D[0x1];
    bool m_Field14E; // +0x14E
};

void Class_0043DEA0::sub_0043DEA0()
{
    int r_eax;

    r_eax = m_Field14E;
    if ((unsigned char)r_eax) {
        m_Field14C = true;
        m_Field14E = false;
    }
}
