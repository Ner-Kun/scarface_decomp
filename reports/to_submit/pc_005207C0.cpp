// verify: python portal/verify.py reports/to_submit/pc_005207C0.cpp --va 0x005207C0 --bin pc --match 'sub_005207C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005207C0
// unit: same source as xb 0x001176D0 (sub_001176D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005207C0 (0x001176D0, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005207C0
{
public:
    void sub_005207C0(int a1, int a2);
    void sub_00520670(int);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x28];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    char m_pad3C[0x44];
    bool m_Field80; // +0x80
    bool m_Field81; // +0x81
};

void Class_005207C0::sub_005207C0(int a1, int a2)
{
    *(float*)(a2 + 8) = 0.0f;
    *(float*)(a2 + 4) = 0.0f;
    *(float*)a2 = 0.0f;
    if (m_Field00 != m_Field04) {
        sub_00520670(3);
        m_Field81 = true;
    }
    if (!m_Field80) {
        m_Field30 = *(int*)a1;
        m_Field34 = *(int*)(a1 + 4);
        m_Field38 = *(int*)(a1 + 8);
        m_Field80 = true;
    }
}
