// verify: python portal/verify.py reports/to_submit/pc_0060D5C0.cpp --va 0x0060D5C0 --bin pc --match 'sub_0060D5C0'
// bin: pc
// va: 0x0060D5C0
// unit: byte twin of xb 0x001F29E0 (sub_001F29E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D5C0 (0x001F29E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060D5C0
{
public:
    int sub_0060D5C0();
    char m_pad00[0x140];
    int m_Field140; // +0x140
    char m_pad144[0xC];
    int m_Field150; // +0x150
};

int Class_0060D5C0::sub_0060D5C0()
{
    int t1;

    t1 = *(int*)(m_Field150 + 72);
    if (*(int*)(m_Field150 + 72) > 0) {
        if (t1 <= m_Field140) goto L_1B;
        return 1;
    }
L_1B:
    return 0;
}
