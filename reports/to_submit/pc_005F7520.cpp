// verify: python portal/verify.py reports/to_submit/pc_005F7520.cpp --va 0x005F7520 --bin pc --match 'sub_005F7520' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F7520
// unit: same source as xb 0x001DE1D0 (sub_001DE1D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F7520 (0x001DE1D0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    int sub_00447FD0();
};

class Class_005F7520
{
public:
    void sub_005F7520();
    char m_pad00[0xC];
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x4];
    bool m_Field14; // +0x14
    bool m_Field15; // +0x15
    char m_pad16[0x1];
    unsigned char m_Field17; // +0x17
};

void Class_005F7520::sub_005F7520()
{
    int t2;

    if (!m_Field0C->sub_00447FD0()) {
        if (m_Field15) goto L_22;
        t2 = m_Field17 & 254;
        m_Field14 = false;
        m_Field17 = (unsigned char)t2;
    }
L_22:
    ;
}
