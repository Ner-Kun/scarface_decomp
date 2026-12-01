// verify: python portal/verify.py reports/to_submit/pc_004DD190.cpp --va 0x004DD190 --bin pc --match 'sub_004DD190' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD190
// unit: same source as xb 0x000B8620 (sub_000B8620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD190 (0x000B8620, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DD190
{
public:
    int sub_004DD190();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004DD190::sub_004DD190()
{
    int t1;

    t1 = m_Field00;
    if (m_Field00) {
        if (!*(int*)(t1 + 4)) goto L_1A;
        if (m_Field04 < 0) goto L_1A;
        return 1;
    }
L_1A:
    return 0;
}
