// verify: python portal/verify.py reports/to_submit/pc_005AD340.cpp --va 0x005AD340 --bin pc --match 'sub_005AD340' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005AD340
// unit: same source as xb 0x001A9EF0 (sub_001A9EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005AD340 (0x001A9EF0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC390(int, int);

class Class_005AD340
{
public:
    void sub_005AD340(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_005AD340::sub_005AD340(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_006DC390(22, (a1 + (a1 * 2)) << 2);
        m_Field00 = t1;
        if (!t1) goto L_36;
        m_Field08 = ((a1 + (a1 * 2)) << 2) + t1;
        m_Field04 = t1;
        return;
    }
    m_Field00 = 0;
L_36:
    m_Field04 = 0;
    m_Field08 = 0;
}
