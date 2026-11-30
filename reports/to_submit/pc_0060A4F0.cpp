// verify: python portal/verify.py reports/to_submit/pc_0060A4F0.cpp --va 0x0060A4F0 --bin pc --match 'sub_0060A4F0'
// bin: pc
// va: 0x0060A4F0
// unit: byte twin of xb 0x001EF9C0 (sub_001EF9C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060A4F0 (0x001EF9C0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    bool sub_004ACDF0();
    void sub_004ACE00();
};

class Class_0060A4F0
{
public:
    void sub_0060A4F0();
    void sub_0060A450();
    char m_pad00[0xC8];
    FieldC8* m_FieldC8; // +0xC8
};

void Class_0060A4F0::sub_0060A4F0()
{
    if (m_FieldC8) {
        if (!m_FieldC8->sub_004ACDF0()) goto L_29;
        m_FieldC8->sub_004ACE00();
        sub_0060A450();
        return;
    }
L_29:
    ;
}
