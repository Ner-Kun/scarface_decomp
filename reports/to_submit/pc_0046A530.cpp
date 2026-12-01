// verify: python portal/verify.py reports/to_submit/pc_0046A530.cpp --va 0x0046A530 --bin pc --match 'sub_0046A530' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046A530
// unit: same source as xb 0x0004EB60 (sub_0004EB60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046A530 (0x0004EB60, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046A530
{
public:
    int sub_0046A530();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_0046A530::sub_0046A530()
{
    if (m_Field04) {
        if (!m_Field00) goto L_12;
        return 1;
    }
L_12:
    return 0;
}
