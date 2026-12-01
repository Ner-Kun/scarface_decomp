// verify: python portal/verify.py reports/to_submit/pc_004ABE60.cpp --va 0x004ABE60 --bin pc --match 'sub_004ABE60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ABE60
// unit: same source as xb 0x000872A0 (sub_000872A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007CD10 (Proto 0x0007CD10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ABE60 (Proto 0x000872A0, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ABE60
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int, int);
    void sub_004ABE60(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

void Class_004ABE60::sub_004ABE60(int a1)
{
    int r_edi, t3;

    if (!m_Field0C) {
        vfunc_01(a1, m_Field04);
    }
    r_edi = 10;
    if (!m_Field0C) goto L_56;
L_27:
    r_edi -= 1;
    if (r_edi >= 0) {
        if (r_edi <= 0) goto L_56;
        vfunc_01(2, m_Field04);
        t3 = m_Field08;
        m_Field0C = false;
        m_Field04 = t3;
        vfunc_01(1, m_Field08);
        if (m_Field0C) goto L_27;
    }
L_56:
    ;
}
