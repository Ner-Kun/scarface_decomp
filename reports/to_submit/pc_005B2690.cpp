// verify: python portal/verify.py reports/to_submit/pc_005B2690.cpp --va 0x005B2690 --bin pc --match 'sub_005B2690'
// bin: pc
// va: 0x005B2690
// unit: byte twin of xb 0x001AF7E0 (sub_001AF7E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005B2690 (0x001AF7E0, 108 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0043BDD0();
    void sub_0055C110();
};

extern "C" int __cdecl sub_0043CE70(int);

class Class_005B2690
{
public:
    int sub_005B2690();
    char m_pad00[0x90];
    int m_Field90; // +0x90
    char m_pad94[0x4];
    int m_Field98; // +0x98
    char m_pad9C[0x8];
    int m_FieldA4; // +0xA4
};

int Class_005B2690::sub_005B2690()
{
    int r_eax, t1, t5;

    t1 = m_Field98;
    if (m_Field98) {
        ((Object*)t1)->sub_0055C110();
        sub_0043CE70(t1);
        m_Field98 = 0;
    }
    r_eax = m_Field90;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
        m_Field90 = 0;
    }
    t5 = m_FieldA4;
    if (m_FieldA4) {
        ((Object*)t5)->sub_0043BDD0();
        r_eax = sub_0043CE70(t5);
        m_FieldA4 = 0;
    }
    return r_eax;
}
