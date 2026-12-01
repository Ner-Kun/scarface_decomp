// verify: python portal/verify.py reports/to_submit/pc_005D4580.cpp --va 0x005D4580 --bin pc --match 'sub_005D4580' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D4580
// unit: same source as xb 0x001C0DB0 (sub_001C0DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005D4580 (0x001C0DB0, 45 bytes)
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

class Class_005D4580
{
public:
    void sub_005D4580();
    char m_pad00[0xC0];
    int m_FieldC0; // +0xC0
};

void Class_005D4580::sub_005D4580()
{
    int r_edi, r_esi, t1;

    r_esi = (int)(&m_FieldC0);
    r_edi = 8;
    do {
        t1 = *(int*)r_esi;
        if (*(int*)r_esi) {
            ((Object*)t1)->vfunc_17(0);
        }
        *(int*)(r_esi + 4) = 0;
        r_esi += 8;
        r_edi -= 1;
    } while (r_edi);
}
