// verify: python portal/verify.py reports/to_submit/pc_0055EF80.cpp --va 0x0055EF80 --bin pc --match 'sub_0055EF80'
// bin: pc
// va: 0x0055EF80
// unit: byte twin of xb 0x0014FF30 (sub_0014FF30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0055EF80 (0x0014FF30, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055EF80
{
public:
    int sub_0055EF80();
    char m_pad00[0xE8];
    int m_FieldE8; // +0xE8
};

int Class_0055EF80::sub_0055EF80()
{
    int t1;

    t1 = m_FieldE8;
    if (m_FieldE8 >= 0) {
        if (t1 >= 9) goto L_17;
        return *(int*)((int)this + (t1 * 4) + 196);
    }
L_17:
    return 0;
}
