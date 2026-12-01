// verify: python portal/verify.py reports/to_submit/pc_0051D2E0.cpp --va 0x0051D2E0 --bin pc --match 'sub_0051D2E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051D2E0
// unit: same source as xb 0x001145F0 (sub_001145F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051D2E0 (0x001145F0, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC390(int, int);

class Class_0051D2E0
{
public:
    bool sub_0051D2E0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_0051D2E0::sub_0051D2E0(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_006DC390(10, a1 * 60);
        m_Field00 = t1;
        if (!t1) goto L_35;
        m_Field04 = t1;
        m_Field08 = (a1 * 60) + t1;
        return true;
    }
    m_Field00 = 0;
L_35:
    m_Field04 = 0;
    m_Field08 = 0;
    return false;
}
