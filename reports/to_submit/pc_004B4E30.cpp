// verify: python portal/verify.py reports/to_submit/pc_004B4E30.cpp --va 0x004B4E30 --bin pc --match 'sub_004B4E30'
// bin: pc
// va: 0x004B4E30
// unit: byte twin of xb 0x000910F0 (sub_000910F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B4E30 (0x000910F0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE00(int);

class Class_004B4E30
{
public:
    Class_004B4E30* sub_004B4E30(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_004B4E30* Class_004B4E30::sub_004B4E30(int a1, int a2)
{
    int t1;

    if (a1) {
        t1 = sub_0043CE00(a1 * 4);
        m_Field00 = t1;
        if (!t1) goto L_37;
        m_Field08 = (a1 * 4) + t1;
        m_Field04 = t1;
        return this;
    }
    m_Field00 = 0;
L_37:
    m_Field04 = 0;
    m_Field08 = 0;
    return this;
}
