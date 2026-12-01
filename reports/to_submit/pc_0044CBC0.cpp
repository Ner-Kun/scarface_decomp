// verify: python portal/verify.py reports/to_submit/pc_0044CBC0.cpp --va 0x0044CBC0 --bin pc --match 'sub_0044CBC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044CBC0
// unit: same source as xb 0x000336A0 (sub_000336A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044CBC0 (0x000336A0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044CBC0
{
public:
    int sub_0044CBC0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Class_0044CBC0::sub_0044CBC0()
{
    if (m_Field20 >= 0) {
        if (m_Field24 < 0) goto L_14;
        return 1;
    }
L_14:
    return 0;
}
