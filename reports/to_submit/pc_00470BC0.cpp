// verify: python portal/verify.py reports/to_submit/pc_00470BC0.cpp --va 0x00470BC0 --bin pc --match 'sub_00470BC0'
// bin: pc
// va: 0x00470BC0
// unit: byte twin of xb 0x000554D0 (sub_000554D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00470BC0 (0x000554D0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00470BC0
{
public:
    int sub_00470BC0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

int Class_00470BC0::sub_00470BC0()
{
    int t1, t2;

    t1 = m_Field84;
    if (m_Field84) {
        t2 = *(int*)*(int*)(t1 + 68);
        if (!*(int*)*(int*)(t1 + 68)) goto L_17;
        return *(int*)(t2 + 56);
    }
L_17:
    return 0;
}
