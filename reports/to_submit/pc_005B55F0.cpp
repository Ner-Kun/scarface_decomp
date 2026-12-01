// verify: python portal/verify.py reports/to_submit/pc_005B55F0.cpp --va 0x005B55F0 --bin pc --match 'sub_005B55F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005B55F0
// unit: same source as xb 0x001B2A50 (sub_001B2A50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005B55F0 (0x001B2A50, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int);
    void sub_005C5320();
    void sub_005B4270();
    void sub_005B4E40();
};

class Class_005B55F0
{
public:
    void sub_005B55F0(int a1);
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
    char m_pad70[0x4];
    int m_Field74; // +0x74
    char m_pad78[0x4];
    int m_Field7C; // +0x7C
};

void Class_005B55F0::sub_005B55F0(int a1)
{
    int r_ecx, r_edi;

    r_ecx = (int)this;
    m_Field74 += 1;
    r_ecx = m_Field6C;
    if (!r_ecx) goto L_57;
    r_edi = a1;
    if (a1 < 3) {
        *(bool*)(((Object*)r_ecx)->vfunc_08(a1) + 16) = true;
        goto L_40;
    }
    if (!m_Field7C) {
        if (r_edi <= 2) goto L_40;
        if (r_edi >= 6) goto L_40;
        *(bool*)(((Object*)r_ecx)->vfunc_08(3) + r_edi + 29) = true;
    }
L_40:
    r_ecx = m_Field6C;
    ((Object*)r_ecx)->sub_005C5320();
    r_ecx = (int)this;
    ((Object*)r_ecx)->sub_005B4270();
    r_ecx = (int)this;
    ((Object*)r_ecx)->sub_005B4E40();
L_57:
    ;
}
