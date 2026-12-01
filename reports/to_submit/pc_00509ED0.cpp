// verify: python portal/verify.py reports/to_submit/pc_00509ED0.cpp --va 0x00509ED0 --bin pc --match 'sub_00509ED0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00509ED0
// unit: same source as xb 0x00101820 (sub_00101820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00509ED0 (0x00101820, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00509ED0
{
public:
    void sub_00509ED0(bool a1, bool a2);
    char m_pad00[0x34];
    int m_Field34; // +0x34
    char m_pad38[0x9];
    bool m_Field41; // +0x41
    char m_pad42[0x3];
    bool m_Field45; // +0x45
};

void Class_00509ED0::sub_00509ED0(bool a1, bool a2)
{
    int r_eax;

    r_eax = a1;
    m_Field41 = a1;
    r_eax = a2;
    m_Field45 = true;
    if (a2) {
        m_Field34 = 0;
    }
}
