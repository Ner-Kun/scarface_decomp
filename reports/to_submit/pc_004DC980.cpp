// verify: python portal/verify.py reports/to_submit/pc_004DC980.cpp --va 0x004DC980 --bin pc --match 'sub_004DC980' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DC980
// unit: same source as xb 0x000B7FE0 (sub_000B7FE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AA930 (Proto 0x000AA930), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DC980 (Proto 0x000B7FE0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DC980
{
public:
    virtual int vfunc_00(int);
    bool sub_004DC980(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_004DC980::sub_004DC980(int a1)
{
    int r_ecx, r_edi, t3;

    r_ecx = (int)this;
    if (!a1) {
        return false;
    }
    r_edi = 0;
    if (m_Field08 > 0) {
        do {
            r_ecx = (int)this;
            if (a1 == vfunc_00(r_edi)) {
                r_ecx = m_Field04;
                if (!*(unsigned char*)(r_edi + r_ecx)) goto L_44;
            }
            t3 = m_Field08;
            r_edi += 1;
        } while (r_edi < t3);
    }
    return false;
L_44:
    return true;
}
