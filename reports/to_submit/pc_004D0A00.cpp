// verify: python portal/verify.py reports/to_submit/pc_004D0A00.cpp --va 0x004D0A00 --bin pc --match 'sub_004D0A00'
// bin: pc
// va: 0x004D0A00
// unit: byte twin of xb 0x000AB2A0 (sub_000AB2A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0A00 (0x000AB2A0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0A00
{
public:
    int sub_004D0A00();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_004D0A00::sub_004D0A00()
{
    int t1, t2, t3;

    t1 = m_Field0C;
    if (m_Field0C) {
        t2 = *(int*)(t1 + 4);
        if (!*(int*)(t1 + 4)) goto L_19;
        t3 = *(int*)(t2 + 12);
        if (!*(int*)(t2 + 12)) goto L_19;
        return *(int*)(t3 + 28);
    }
L_19:
    return 0;
}
