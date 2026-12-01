// verify: python portal/verify.py reports/to_submit/pc_004016E0.cpp --va 0x004016E0 --bin pc --match 'sub_004016E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004016E0
// unit: same source as xb 0x000CA580 (sub_000CA580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004016E0 (0x000CA580, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004016E0
{
public:
    void* sub_004016E0();
    void sub_004015D0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x8];
    int m_Field10; // +0x10
};

void* Class_004016E0::sub_004016E0()
{
    if (!m_Field10) {
        if (!m_Field00) goto L_16;
    }
    sub_004015D0();
L_16:
    return &m_Field04;
}
