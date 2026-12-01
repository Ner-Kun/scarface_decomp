// verify: python portal/verify.py reports/to_submit/pc_00636740.cpp --va 0x00636740 --bin pc --match 'sub_00636740' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636740
// unit: same source as xb 0x00217470 (sub_00217470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636740 (0x00217470, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00636740
{
public:
    int sub_00636740();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

int Class_00636740::sub_00636740()
{
    int t1;

    if (m_FieldAC) {
        t1 = m_FieldC4;
        if (!m_FieldC4) goto L_18;
        return t1 + 72;
    }
L_18:
    return 0;
}
