// verify: python portal/verify.py reports/to_submit/pc_005229E0.cpp --va 0x005229E0 --bin pc --match 'sub_005229E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005229E0
// unit: same source as xb 0x001198B0 (sub_001198B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005229E0 (0x001198B0, 102 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_00401460(int, int);
};

extern "C" void __stdcall sub_00520670(int);

class Class_005229E0
{
public:
    void sub_005229E0(int a1, int a2, int a3);
    bool sub_0051F8F0();
    void sub_00522560(int);
    void sub_005225F0(int, int, int);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0xC];
    Field14 m_Field14; // +0x14
    char m_pad15[0x3B];
    int m_Field50; // +0x50
    char m_pad54[0x2D];
    bool m_Field81; // +0x81
};

void Class_005229E0::sub_005229E0(int a1, int a2, int a3)
{
    if (m_Field00 != m_Field04) {
        if (sub_0051F8F0()) goto L_23;
        sub_00520670(3);
        m_Field81 = true;
    }
L_23:
    if (!m_Field50) {
        m_Field14.sub_00401460(21000, 42000);
    }
    m_Field50 = 1;
    sub_00522560(a2);
    sub_005225F0(a1, 1, a3);
}
