// verify: python portal/verify.py reports/to_submit/pc_0043FE70.cpp --va 0x0043FE70 --bin pc --match 'sub_0043FE70'
// bin: pc
// va: 0x0043FE70
// unit: byte twin of xb 0x00066870 (sub_00066870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043FE70 (0x00066870, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE00(int);

class Class_0043FE70
{
public:
    bool sub_0043FE70(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_0043FE70::sub_0043FE70(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_0043CE00(a1 + a1);
        m_Field00 = t1;
        if (!t1) goto L_33;
        m_Field08 = a1 + a1 + t1;
        m_Field04 = t1;
        return true;
    }
    m_Field00 = 0;
L_33:
    m_Field04 = 0;
    m_Field08 = 0;
    return false;
}
