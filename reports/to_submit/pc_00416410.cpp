// verify: python portal/verify.py reports/to_submit/pc_00416410.cpp --va 0x00416410 --bin pc --match 'sub_00416410' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00416410
// unit: same source as xb 0x000E2420 (sub_000E2420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00416410 (0x000E2420, 100 bytes)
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(int);
};

class Class_00416410
{
public:
    bool sub_00416410(int a1);
    void sub_00415DC0(int);
    void sub_00415E80();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    char m_pad20[0xB0];
    int m_FieldD0; // +0xD0
    int m_FieldD4; // +0xD4
};

bool Class_00416410::sub_00416410(int a1)
{
    int r_ebx, r_esi, t2, t4;

    if (!m_Field1C) {
        return false;
    }
    r_ebx = a1;
    sub_00415DC0(a1);
    r_esi = m_FieldD0;
    if (r_esi == m_FieldD4) goto L_55;
L_30:
    t2 = *(int*)r_esi;
    if (*(int*)r_esi) {
        if (!*(bool*)(t2 + 16)) goto L_48;
        ((Object*)*(int*)(t2 + 12))->vfunc_12(r_ebx);
    }
L_48:
    t4 = m_FieldD4;
    r_esi += 4;
    if (r_esi != t4) goto L_30;
L_55:
    sub_00415E80();
    return true;
}
