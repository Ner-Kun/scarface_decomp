// verify: python portal/verify.py reports/to_submit/pc_00442900.cpp --va 0x00442900 --bin pc --match 'vfunc_12@FEGroupObject@@|vfunc_12@FEGroupObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442900
// unit: same source as xb 0x00029C90 (FEGroupObject::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEGroupObject::vfunc_12 (0x00029C90, 47 bytes)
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

class FEGroupObject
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
    virtual void vfunc_12(int a1);
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    char m_pad34[0x4];
    short m_Field38; // +0x38
};

void FEGroupObject::vfunc_12(int a1)
{
    int r_ebp, r_ebx, r_esi;

    r_ebx = m_Field38;
    r_esi = 0;
    if (r_ebx > 0) {
        r_ebp = a1;
        do {
            ((Object*)*(int*)(m_Field30 + (((short)((unsigned short)r_esi)) * 4)))->vfunc_12(r_ebp);
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
}
