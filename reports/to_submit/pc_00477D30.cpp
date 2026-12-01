// verify: python portal/verify.py reports/to_submit/pc_00477D30.cpp --va 0x00477D30 --bin pc --match 'sub_00477D30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00477D30
// unit: same source as xb 0x0005CA70 (sub_0005CA70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00477D30 (0x0005CA70, 217 bytes)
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
    virtual void vfunc_06(int);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int vfunc_13();
    virtual void vfunc_14();
    void sub_0069E1C0(int);
};

class Class_00477D30
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    bool sub_00477D30(int a1);
    int sub_00473FC0(int);
    int sub_00473FE0();
    char m_pad04[0x80];
    int m_Field84; // +0x84
};

bool Class_00477D30::sub_00477D30(int a1)
{
    int local_4, r_ebp, r_ebx, r_esi, t2, t6;

    r_esi = a1;
    if (a1 < 0) {
        return false;
    }
    r_ebp = sub_00473FC0(0);
    if (r_ebp) {
        t2 = m_Field84;
        if (!m_Field84) goto L_D0;
        if (r_esi >= ((*(int*)(t2 + 24) - *(int*)(t2 + 20)) >> 2)) {
            return false;
        }
        ((Object*)r_ebp)->sub_0069E1C0(r_esi);
        ((Object*)((Object*)*(int*)(r_ebp + 152))->vfunc_13())->vfunc_06(0);
        t6 = sub_00473FE0();
        r_ebx = 1;
        local_4 = t6;
        if (t6 > 1) {
            do {
                r_esi = sub_00473FC0(r_ebx);
                if (r_esi) {
                    ((Object*)r_esi)->sub_0069E1C0(a1);
                    ((Object*)((Object*)*(int*)(r_esi + 152))->vfunc_13())->vfunc_06(0);
                }
                r_ebx += 1;
            } while (r_ebx < local_4);
        }
        vfunc_14();
        ((Object*)r_ebp)->vfunc_14();
        return true;
    }
L_D0:
    return false;
}
