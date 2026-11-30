// verify: python portal/verify.py reports/to_submit/pc_0060A580.cpp --va 0x0060A580 --bin pc --match 'sub_0060A580'
// bin: pc
// va: 0x0060A580
// unit: byte twin of xb 0x001EFA50 (sub_001EFA50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001EF9F0 (0x001EF9F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0060A580 (0x001EFA50, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004AD480(int);
};

class Class_0060A580
{
public:
    int sub_0060A580(int a1);
    int sub_0060A450();
    char m_pad00[0xC8];
    FieldC8* m_FieldC8; // +0xC8
};

int Class_0060A580::sub_0060A580(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        if (!m_FieldC8) goto L_22;
        m_FieldC8->sub_004AD480(a1);
        r_eax = sub_0060A450();
    }
L_22:
    return r_eax;
}
