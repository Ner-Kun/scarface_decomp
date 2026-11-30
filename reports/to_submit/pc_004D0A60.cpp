// verify: python portal/verify.py reports/to_submit/pc_004D0A60.cpp --va 0x004D0A60 --bin pc --match 'sub_004D0A60'
// bin: pc
// va: 0x004D0A60
// unit: byte twin of xb 0x000AB300 (sub_000AB300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0A60 (0x000AB300, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0A60
{
public:
    int sub_004D0A60();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_004D0A60::sub_004D0A60()
{
    int t1, t2;

    t1 = m_Field0C;
    if (m_Field0C) {
        t2 = *(int*)(t1 + 4);
        if (!*(int*)(t1 + 4)) goto L_12;
        return *(int*)(t2 + 40);
    }
L_12:
    return 0;
}
