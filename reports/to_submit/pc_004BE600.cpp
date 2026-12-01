// verify: python portal/verify.py reports/to_submit/pc_004BE600.cpp --va 0x004BE600 --bin pc --match 'sub_004BE600' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE600
// unit: same source as xb 0x00097A60 (sub_00097A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0008C250 (Proto 0x0008C250), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004BE600 (Proto 0x00097A60, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BE600
{
public:
    int sub_004BE600();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

int Class_004BE600::sub_004BE600()
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax != 4) {
        if (!m_Field10) goto L_1A;
        if (!r_eax) goto L_1A;
        m_Field00 = 3;
    }
L_1A:
    r_eax = m_Field04;
    if (r_eax != 4) {
        if (!m_Field14) goto L_30;
        if (!r_eax) goto L_30;
        m_Field04 = 3;
    }
L_30:
    r_eax = m_Field08;
    if (r_eax != 4) {
        if (!m_Field18) goto L_46;
        if (!r_eax) goto L_46;
        m_Field08 = 3;
    }
L_46:
    r_eax = m_Field0C;
    if (r_eax != 4) {
        if (!m_Field1C) goto L_5C;
        if (!r_eax) goto L_5C;
        m_Field0C = 3;
    }
L_5C:
    return r_eax;
}
