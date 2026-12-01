// verify: python portal/verify.py reports/to_submit/pc_005726E0.cpp --va 0x005726E0 --bin pc --match 'sub_005726E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005726E0
// unit: same source as xb 0x001641A0 (sub_001641A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005726E0 (0x001641A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005726E0
{
public:
    int sub_005726E0();
    char m_pad00[0xB4];
    int m_FieldB4; // +0xB4
};

int Class_005726E0::sub_005726E0()
{
    int t1;

    t1 = m_FieldB4;
    if (m_FieldB4) {
        if (!*(bool*)(t1 + 152)) goto L_1A;
        return 1;
    }
L_1A:
    return 0;
}
