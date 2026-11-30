// verify: python portal/verify.py reports/to_submit/pc_004D09E0.cpp --va 0x004D09E0 --bin pc --match 'sub_004D09E0'
// bin: pc
// va: 0x004D09E0
// unit: byte twin of xb 0x000AB280 (sub_000AB280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D09E0 (0x000AB280, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D09E0
{
public:
    int sub_004D09E0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_004D09E0::sub_004D09E0()
{
    int t1, t2;

    t1 = m_Field0C;
    if (m_Field0C) {
        t2 = *(int*)(t1 + 4);
        if (!*(int*)(t1 + 4)) goto L_12;
        return *(int*)(t2 + 12);
    }
L_12:
    return 0;
}
