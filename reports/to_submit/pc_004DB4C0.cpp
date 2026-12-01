// verify: python portal/verify.py reports/to_submit/pc_004DB4C0.cpp --va 0x004DB4C0 --bin pc --match 'sub_004DB4C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DB4C0
// unit: same source as xb 0x000B68C0 (sub_000B68C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DB4C0 (0x000B68C0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DE490();
};

extern "C" int __cdecl sub_0043CE70(int);
extern "C" int __cdecl sub_004D07C0(void);

class Class_004DB4C0
{
public:
    void sub_004DB4C0();
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

void Class_004DB4C0::sub_004DB4C0()
{
    int r_eax, t2;

    r_eax = m_Field34;
    if (r_eax) {
        r_eax = sub_004D07C0();
        t2 = m_Field34;
        if (m_Field34) {
            ((Object*)t2)->sub_004DE490();
            r_eax = sub_0043CE70(t2);
        }
        m_Field34 = 0;
    }
    return;
}
