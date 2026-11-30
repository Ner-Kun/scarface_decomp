// verify: python portal/verify.py reports/to_submit/pc_004E5D40.cpp --va 0x004E5D40 --bin pc --match 'sub_004E5D40'
// bin: pc
// va: 0x004E5D40
// unit: byte twin of xb 0x000C2320 (sub_000C2320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E5D40 (0x000C2320, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E5D40
{
public:
    int sub_004E5D40();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_004E5D40::sub_004E5D40()
{
    int t1, t2;

    t1 = m_Field04;
    if (m_Field04) {
        t2 = *(int*)(t1 + 4);
        if (!*(int*)(t1 + 4)) goto L_12;
        return *(int*)(t2 + 12);
    }
L_12:
    return 0;
}
