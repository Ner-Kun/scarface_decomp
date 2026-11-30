// verify: python portal/verify.py reports/to_submit/pc_0060A520.cpp --va 0x0060A520 --bin pc --match 'sub_0060A520'
// bin: pc
// va: 0x0060A520
// unit: byte twin of xb 0x001EF9F0 (sub_001EF9F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060A520 (0x001EF9F0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004AD580(int);
};

class Class_0060A520
{
public:
    int sub_0060A520(int a1);
    int sub_0060A450();
    char m_pad00[0xC8];
    FieldC8* m_FieldC8; // +0xC8
};

int Class_0060A520::sub_0060A520(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        if (!m_FieldC8) goto L_22;
        m_FieldC8->sub_004AD580(a1);
        r_eax = sub_0060A450();
    }
L_22:
    return r_eax;
}
