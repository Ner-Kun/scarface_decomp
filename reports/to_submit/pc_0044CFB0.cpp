// verify: python portal/verify.py reports/to_submit/pc_0044CFB0.cpp --va 0x0044CFB0 --bin pc --match 'sub_0044CFB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044CFB0
// unit: same source as xb 0x00033AC0 (sub_00033AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0044CFB0 (0x00033AC0, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE20(int, int);

class Class_0044CFB0
{
public:
    int sub_0044CFB0(int a1, int a2);
    char m_pad00[0xC];
    short m_Field0C; // +0x0C
    char m_pad0E[0x32];
    int m_Field40; // +0x40
    int m_Field44; // +0x44
};

int Class_0044CFB0::sub_0044CFB0(int a1, int a2)
{
    int r_eax, t2, t3;

    r_eax = m_Field44;
    if (!r_eax) {
        r_eax = m_Field0C;
        m_Field40 = r_eax;
        r_eax <<= 2;
        r_eax = sub_0043CE20(r_eax, 11);
        t2 = m_Field40;
        m_Field44 = r_eax;
        r_eax = 0;
        if (t2 <= 0) goto L_40;
        do {
            *(float*)(m_Field44 + (r_eax * 4)) = 0.0f;
            t3 = m_Field40;
            r_eax += 1;
        } while (r_eax < t3);
    }
L_40:
    r_eax = *(int*)a1;
    *(int*)(m_Field44 + (r_eax * 4)) = *(int*)a2;
    return r_eax;
}
