// verify: python portal/verify.py reports/to_submit/pc_0055F080.cpp --va 0x0055F080 --bin pc --match 'sub_0055F080'
// bin: pc
// va: 0x0055F080
// unit: byte twin of xb 0x0014FF90 (sub_0014FF90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0055F080 (0x0014FF90, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055F080
{
public:
    int sub_0055F080();
    char m_pad00[0xE8];
    int m_FieldE8; // +0xE8
};

int Class_0055F080::sub_0055F080()
{
    int t1;

    t1 = m_FieldE8;
    if (m_FieldE8 != 3) {
        if (!t1) goto L_21;
        if (t1 == 1) goto L_21;
        if (t1 == 2) goto L_21;
        if (t1 == 4) goto L_21;
        return 0;
    }
L_21:
    return 1;
}
