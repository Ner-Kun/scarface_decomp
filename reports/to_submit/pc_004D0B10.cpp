// verify: python portal/verify.py reports/to_submit/pc_004D0B10.cpp --va 0x004D0B10 --bin pc --match 'sub_004D0B10'
// bin: pc
// va: 0x004D0B10
// unit: byte twin of xb 0x000AB3C0 (sub_000AB3C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0B10 (0x000AB3C0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0B10
{
public:
    int sub_004D0B10();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_004D0B10::sub_004D0B10()
{
    int t1, t2, t3;

    t1 = m_Field0C;
    if (m_Field0C) {
        t2 = *(int*)t1;
        if (!*(int*)t1) goto L_17;
        t3 = *(int*)t2;
        if (!*(int*)t2) goto L_17;
        return t3 + 56;
    }
L_17:
    return 0;
}
