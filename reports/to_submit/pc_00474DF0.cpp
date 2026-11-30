// verify: python portal/verify.py reports/to_submit/pc_00474DF0.cpp --va 0x00474DF0 --bin pc --match 'sub_00474DF0'
// bin: pc
// va: 0x00474DF0
// unit: byte twin of xb 0x00059670 (sub_00059670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00474DF0 (0x00059670, 74 bytes)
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

class Class_00474DF0
{
public:
    void sub_00474DF0(int a1);
    int sub_00473FC0(int);
    char m_pad00[0x90];
    int m_Field90; // +0x90
};

void Class_00474DF0::sub_00474DF0(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field90;
    if (m_Field90) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field90 = a1;
    if (sub_00473FC0(0)) {
        ((Object*)sub_00473FC0(0))->vfunc_12(a1);
    }
}
