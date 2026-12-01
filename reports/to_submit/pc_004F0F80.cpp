// verify: python portal/verify.py reports/to_submit/pc_004F0F80.cpp --va 0x004F0F80 --bin pc --match 'sub_004F0F80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F0F80
// unit: same source as xb 0x0022CA40 (sub_0022CA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F0F80 (0x0022CA40, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
{
    bool sub_004850B0();
};

class Class_004F0F80
{
public:
    int sub_004F0F80();
    Field00* m_Field00; // +0x00
    char m_pad04[0x2D];
    bool m_Field31; // +0x31
    unsigned char m_Field32; // +0x32
};

int Class_004F0F80::sub_004F0F80()
{
    bool t1;

    t1 = m_Field00->sub_004850B0();
    m_Field32 = t1;
    if (!t1) {
        if (m_Field31) goto L_1C;
        return 0;
    }
L_1C:
    return 1;
}
