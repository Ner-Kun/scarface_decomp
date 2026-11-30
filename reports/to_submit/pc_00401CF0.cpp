// verify: python portal/verify.py reports/to_submit/pc_00401CF0.cpp --va 0x00401CF0 --bin pc --match 'sub_00401CF0'
// bin: pc
// va: 0x00401CF0
// unit: byte twin of xb 0x000CF380 (sub_000CF380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401CF0 (0x000CF380, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004207F0(int);

class Class_00401CF0
{
public:
    int sub_00401CF0();
    char m_pad00[0xB8];
    int m_FieldB8; // +0xB8
    int m_FieldBC; // +0xBC
    int m_FieldC0; // +0xC0
    char m_padC4[0xD4];
    int m_Field198; // +0x198
};

int Class_00401CF0::sub_00401CF0()
{
    int r_edi, t1, t3, t5;

    r_edi = 0;
    t1 = m_FieldBC;
    if (m_FieldBC) {
        if (!sub_004207F0(t1)) goto L_22;
        r_edi = 1;
    }
L_22:
    t3 = m_FieldC0;
    if (m_FieldC0) {
        if (!sub_004207F0(t3)) goto L_3C;
        r_edi |= 2;
    }
L_3C:
    t5 = m_FieldB8;
    if (m_FieldB8) {
        if (!sub_004207F0(t5)) goto L_56;
        r_edi |= 4;
    }
L_56:
    if (m_Field198 & 4) {
        r_edi |= 8;
    }
    return r_edi;
}
