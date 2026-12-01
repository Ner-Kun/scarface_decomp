// verify: python portal/verify.py reports/to_submit/pc_00485790.cpp --va 0x00485790 --bin pc --match 'sub_00485790' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00485790
// unit: same source as xb 0x000C79A0 (sub_000C79A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00485790 (0x000C79A0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00485790
{
public:
    void sub_00485790(int a1, int a2);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    bool m_Field28; // +0x28
};

void Class_00485790::sub_00485790(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field28;
    if (!((unsigned char)r_eax)) {
        r_eax = a1;
        m_Field20 = a1;
        m_Field24 = a2;
        m_Field28 = true;
    }
    return;
}
