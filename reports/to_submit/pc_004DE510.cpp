// verify: python portal/verify.py reports/to_submit/pc_004DE510.cpp --va 0x004DE510 --bin pc --match 'sub_004DE510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DE510
// unit: same source as xb 0x000B9700 (sub_000B9700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DE510 (0x000B9700, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_006C7D20();
};

struct Object
{
    int sub_00420180(int);
};

extern "C" void __cdecl sub_00421CF0(int, int);

class Class_004DE510
{
public:
    void sub_004DE510();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    bool m_Field0C; // +0x0C
    char m_pad0D[0x27];
    bool m_Field34; // +0x34
};

void Class_004DE510::sub_004DE510()
{
    int r_eax, t2;

    r_eax = m_Field0C;
    if ((unsigned char)r_eax) {
        r_eax = m_Field34;
        if ((unsigned char)r_eax) goto L_47;
        if (*(int*)m_Field08 & 1) {
            m_Field08->sub_006C7D20();
        }
        r_eax = m_Field00;
        if (!r_eax) goto L_47;
        if (!m_Field04) goto L_47;
        t2 = *(int*)r_eax;
        m_Field34 = true;
        sub_00421CF0(r_eax, 0);
        r_eax = ((Object*)t2)->sub_00420180(1);
    }
L_47:
    return;
}
