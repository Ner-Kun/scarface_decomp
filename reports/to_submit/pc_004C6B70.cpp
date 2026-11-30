// verify: python portal/verify.py reports/to_submit/pc_004C6B70.cpp --va 0x004C6B70 --bin pc --match 'sub_004C6B70'
// bin: pc
// va: 0x004C6B70
// unit: byte twin of xb 0x000A0CD0 (sub_000A0CD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C6B70 (0x000A0CD0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C6B70
{
public:
    int sub_004C6B70();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_004C6B70::sub_004C6B70()
{
    int t1, t2;

    t1 = m_Field04;
    if (m_Field04) {
        t2 = *(int*)t1;
        if (!*(int*)t1) goto L_11;
        return *(int*)(t2 + 8);
    }
L_11:
    return 0;
}
