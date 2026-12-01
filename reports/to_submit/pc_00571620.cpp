// verify: python portal/verify.py reports/to_submit/pc_00571620.cpp --va 0x00571620 --bin pc --match 'sub_00571620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00571620
// unit: same source as xb 0x00163300 (sub_00163300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00571620 (0x00163300, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00571620
{
public:
    int sub_00571620();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_00571620::sub_00571620()
{
    int t1;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        if (!*(int*)(t1 + 376)) goto L_1A;
        return 1;
    }
L_1A:
    return 0;
}
