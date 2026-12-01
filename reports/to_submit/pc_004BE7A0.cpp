// verify: python portal/verify.py reports/to_submit/pc_004BE7A0.cpp --va 0x004BE7A0 --bin pc --match 'sub_004BE7A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE7A0
// unit: same source as xb 0x00097BF0 (sub_00097BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE7A0 (0x00097BF0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D8A4;

class Class_004BE7A0
{
public:
    void sub_004BE7A0();
    char m_pad00[0x14];
    bool m_Field14; // +0x14
    char m_pad15[0x7];
    bool m_Field1C; // +0x1C
    char m_pad1D[0x3];
    int m_Field20; // +0x20
    bool m_Field24; // +0x24
};

void Class_004BE7A0::sub_004BE7A0()
{
    int r_eax, t1;

    r_eax = m_Field14;
    if ((unsigned char)r_eax) {
        r_eax = m_Field24;
        if ((unsigned char)r_eax) goto L_33;
    }
    r_eax = m_Field1C;
    if ((unsigned char)r_eax) goto L_33;
    t1 = DAT_0081D8A4;
    if (DAT_0081D8A4) {
        r_eax = m_Field20;
        if (!r_eax) goto L_2F;
        r_eax = ((int (__cdecl*)(int))t1)(r_eax);
    }
L_2F:
    m_Field1C = true;
L_33:
    return;
}
