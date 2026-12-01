// verify: python portal/verify.py reports/to_submit/pc_0056C130.cpp --va 0x0056C130 --bin pc --match 'sub_0056C130' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056C130
// unit: same source as xb 0x0015DC10 (sub_0015DC10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0056C130 (0x0015DC10, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldD4
{
    bool sub_005725B0();
    bool sub_00572690();
    bool sub_00572E30();
    bool sub_0057A770();
};

extern "C" bool __cdecl sub_0056B940(void);

class Class_0056C130
{
public:
    bool sub_0056C130();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x54];
    bool m_Field88; // +0x88
    char m_pad89[0x4B];
    FieldD4* m_FieldD4; // +0xD4
};

bool Class_0056C130::sub_0056C130()
{
    if (!m_Field30) {
        if (!sub_0056B940()) goto L_57;
        if (m_FieldD4->sub_0057A770()) goto L_57;
        if (m_FieldD4->sub_005725B0()) goto L_57;
        if (m_FieldD4->sub_00572E30()) goto L_57;
        if (m_FieldD4->sub_00572690()) goto L_57;
        return m_Field88;
    }
L_57:
    return false;
}
