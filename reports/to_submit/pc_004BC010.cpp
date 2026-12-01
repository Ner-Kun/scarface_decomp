// verify: python portal/verify.py reports/to_submit/pc_004BC010.cpp --va 0x004BC010 --bin pc --match 'sub_004BC010' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BC010
// unit: same source as xb 0x000CA860 (sub_000CA860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004BC010 (0x000CA860, 114 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_0081D840;
extern "C" void __cdecl sub_0043CE70(int);

class Class_004BC010
{
public:
    void sub_004BC010();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_004BC010::sub_004BC010()
{
    int r_ebp, r_ebx, r_edi, t1, t3, t5;

    r_ebx = 0;
    if (m_Field04) {
        r_ebp = 0;
        if (m_Field08 > 0) {
            r_edi = 0;
            do {
                t1 = m_Field04 + r_edi;
                if (*(bool*)(m_Field04 + r_edi) != ((unsigned char)r_ebx)) {
                    ((Object*)*(int*)(t1 + 4))->vfunc_01();
                    *(int*)(r_edi + m_Field04 + 4) = r_ebx;
                }
                t3 = m_Field08;
                r_ebp += 1;
                r_edi += 36;
            } while (r_ebp < t3);
        }
        sub_0043CE70(m_Field04);
        m_Field04 = r_ebx;
    }
    t5 = DAT_0081D840;
    if (DAT_0081D840 != r_ebx) {
        sub_0043CE70(t5);
        DAT_0081D840 = r_ebx;
    }
}
