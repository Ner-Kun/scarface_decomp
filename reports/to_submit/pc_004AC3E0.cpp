// verify: python portal/verify.py reports/to_submit/pc_004AC3E0.cpp --va 0x004AC3E0 --bin pc --match 'sub_004AC3E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AC3E0
// unit: same source as xb 0x000878B0 (sub_000878B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AC3E0 (0x000878B0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004AC3E0
{
public:
    void sub_004AC3E0();
    bool m_Field00; // +0x00
    char m_pad01[0x7];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
    char m_pad14[0xC];
    unsigned short m_Field20; // +0x20
};

void Class_004AC3E0::sub_004AC3E0()
{
    int t1;

    if (!m_Field00) goto L_21;
    t1 = m_Field08;
    if (m_Field08) {
        if (!*(unsigned char*)t1) goto L_19;
        m_Field10 = 0;
        m_Field08 = 0;
    }
L_19:
    m_Field20 = 65535;
    m_Field00 = false;
L_21:
    ;
}
