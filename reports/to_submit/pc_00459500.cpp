// verify: python portal/verify.py reports/to_submit/pc_00459500.cpp --va 0x00459500 --bin pc --match 'sub_00459500' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459500
// unit: same source as xb 0x0003F050 (sub_0003F050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00459500 (0x0003F050, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00459060[];

class Class_00459500
{
public:
    void sub_00459500();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0xF];
    bool m_Field43; // +0x43
    bool m_Field44; // +0x44
    char m_pad45[0x44];
    bool m_Field89; // +0x89
};

void Class_00459500::sub_00459500()
{
    int r_eax;

    r_eax = m_Field43;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 84)->sub_006E8A20((int)sub_00459060);
        m_Field43 = false;
    }
    r_eax = m_Field44;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 96)->sub_006E8A20((int)sub_00459060);
        m_Field44 = false;
    }
    r_eax = m_Field89;
    if ((unsigned char)r_eax) {
        r_eax = ((Object*)m_Field30 + 924)->sub_006E8A20((int)sub_00459060);
        m_Field89 = false;
    }
    return;
}
