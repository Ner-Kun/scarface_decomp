// verify: python portal/verify.py reports/to_submit/pc_004D1960.cpp --va 0x004D1960 --bin pc --match 'sub_004D1960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D1960
// unit: same source as xb 0x000ABF50 (sub_000ABF50): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004D1960 (0x000ABF50, 122 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    virtual void vfunc_01();
    bool sub_004444E0(int);
};

extern "C" char DAT_0073A4F4[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int);

class Class_004D1960
{
public:
    void sub_004D1960();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x468];
    bool m_Field474; // +0x474
    char m_pad475[0x3];
    int m_Field478; // +0x478
};

void Class_004D1960::sub_004D1960()
{
    int t1, t3;

    t1 = m_Field478;
    if (m_Field478) {
        ((Object*)t1)->vfunc_01();
    }
    if (m_Field474) {
        t3 = m_Field478;
        m_Field474 = false;
        if (!m_Field478) goto L_33;
        ((Object*)t3)->vfunc_00(0);
    }
L_33:
    if (sub_00443A00(m_Field08)) {
        if (!((Object*)sub_00443A00(m_Field08))->sub_004444E0(17)) goto L_78;
        sub_00492520(sub_00443A00(m_Field08), 1, (int)DAT_0073A4F4);
    }
L_78:
    ;
}
