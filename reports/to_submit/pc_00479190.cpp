// verify: python portal/verify.py reports/to_submit/pc_00479190.cpp --va 0x00479190 --bin pc --match 'sub_00479190'
// bin: pc
// va: 0x00479190
// unit: byte twin of xb 0x0005DD60 (sub_0005DD60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00479190 (0x0005DD60, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB0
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
    virtual int vfunc_13();
};

class Class_00479190
{
public:
    int sub_00479190();
    char m_pad00[0xB0];
    FieldB0* m_FieldB0; // +0xB0
};

int Class_00479190::sub_00479190()
{
    return *(int*)(m_FieldB0->vfunc_13() + 8);
}
