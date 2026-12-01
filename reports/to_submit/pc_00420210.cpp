// verify: python portal/verify.py reports/to_submit/pc_00420210.cpp --va 0x00420210 --bin pc --match 'sub_00420210' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00420210
// unit: same source as xb 0x00011C50 (sub_00011C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420210 (0x00011C50, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00420210
{
public:
    bool sub_00420210();
    char m_pad00[0x18];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

bool Class_00420210::sub_00420210()
{
    int t1;

    if (m_Field1C == 1) {
        t1 = m_Field18;
        if (!m_Field18) goto L_17;
        if (!*(int*)(t1 + 44)) goto L_17;
        return true;
    }
L_17:
    return false;
}
