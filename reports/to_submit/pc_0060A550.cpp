// verify: python portal/verify.py reports/to_submit/pc_0060A550.cpp --va 0x0060A550 --bin pc --match 'sub_0060A550'
// bin: pc
// va: 0x0060A550
// unit: byte twin of xb 0x001EFA20 (sub_001EFA20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001EF9F0 (0x001EF9F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0060A550 (0x001EFA20, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004AD2D0(int);
};

class Class_0060A550
{
public:
    int sub_0060A550(int a1);
    int sub_0060A450();
    char m_pad00[0xC8];
    FieldC8* m_FieldC8; // +0xC8
};

int Class_0060A550::sub_0060A550(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        if (!m_FieldC8) goto L_22;
        m_FieldC8->sub_004AD2D0(a1);
        r_eax = sub_0060A450();
    }
L_22:
    return r_eax;
}
