// verify: python portal/verify.py reports/to_submit/pc_00486400.cpp --va 0x00486400 --bin pc --match 'sub_00486400' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00486400
// unit: same source as xb 0x000C8580 (sub_000C8580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00486400 (0x000C8580, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    int sub_00484080();
};

extern "C" int __cdecl sub_004F06B0(void);

class Class_00486400
{
public:
    void sub_00486400(int a1);
    void sub_00484F20();
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
    int m_Field44; // +0x44
    char m_pad48[0x20];
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
};

void Class_00486400::sub_00486400(int a1)
{
    int r_eax;

    r_eax = sub_004F06B0();
    if (!((unsigned char)r_eax)) {
        sub_00484F20();
        r_eax = m_Field40->sub_00484080();
        if (a1 >= r_eax) goto L_46;
        if (a1 < 0) goto L_46;
        r_eax = m_Field3C;
        if (r_eax) goto L_46;
        r_eax = m_Field44;
        if (r_eax) goto L_46;
        m_Field68 = a1;
        m_Field6C = 0;
        m_Field3C = 7;
    }
L_46:
    return;
}
