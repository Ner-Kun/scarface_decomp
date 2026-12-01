// verify: python portal/verify.py reports/to_submit/pc_00572700.cpp --va 0x00572700 --bin pc --match 'sub_00572700' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00572700
// unit: same source as xb 0x001641C0 (sub_001641C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572700 (0x001641C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572700
{
public:
    int sub_00572700();
    char m_pad00[0xB4];
    int m_FieldB4; // +0xB4
};

int Class_00572700::sub_00572700()
{
    int t1;

    t1 = m_FieldB4;
    if (m_FieldB4) {
        if (!*(bool*)(t1 + 153)) goto L_1A;
        return 1;
    }
L_1A:
    return 0;
}
