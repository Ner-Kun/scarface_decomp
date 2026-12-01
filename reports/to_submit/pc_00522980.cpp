// verify: python portal/verify.py reports/to_submit/pc_00522980.cpp --va 0x00522980 --bin pc --match 'sub_00522980' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00522980
// unit: same source as xb 0x00119850 (sub_00119850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00522980 (0x00119850, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00520670(int);

class Class_00522980
{
public:
    int sub_00522980(int a1, int a2, int a3);
    bool sub_0051F8F0();
    void sub_00522560(int);
    int sub_005225F0(int, int, int);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x48];
    int m_Field50; // +0x50
    char m_pad54[0x2D];
    bool m_Field81; // +0x81
};

int Class_00522980::sub_00522980(int a1, int a2, int a3)
{
    int t4;

    if (m_Field00 != m_Field04) {
        if (sub_0051F8F0()) goto L_24;
        sub_00520670(3);
        m_Field81 = true;
    }
L_24:
    m_Field50 = 0;
    t4 = sub_005225F0(a1, 0, a3);
    sub_00522560(a2);
    return t4;
}
