// verify: python portal/verify.py reports/to_submit/pc_005D4890.cpp --va 0x005D4890 --bin pc --match 'sub_005D4890' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D4890
// unit: same source as xb 0x001C0F80 (sub_001C0F80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005D4890 (0x001C0F80, 34 bytes)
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

class Class_005D4890
{
public:
    void sub_005D4890();
    char m_pad00[0x80];
    int m_Field80; // +0x80
};

void Class_005D4890::sub_005D4890()
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field80);
    r_edi = 2;
    do {
        ((Object*)*(int*)r_esi)->vfunc_17(0);
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}
