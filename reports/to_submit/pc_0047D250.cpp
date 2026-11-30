// verify: python portal/verify.py reports/to_submit/pc_0047D250.cpp --va 0x0047D250 --bin pc --match 'sub_0047D250'
// bin: pc
// va: 0x0047D250
// unit: byte twin of xb 0x00062050 (sub_00062050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047D250 (0x00062050, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1C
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
    virtual int vfunc_16();
};

struct Object
{
    int sub_0047CDF0(int, int, int);
};

class Class_0047D250
{
public:
    int sub_0047D250(int a1, int a2, int a3);
    char m_pad00[0x1C];
    Field1C* m_Field1C; // +0x1C
};

int Class_0047D250::sub_0047D250(int a1, int a2, int a3)
{
    int t2;

    t2 = m_Field1C->vfunc_16();
    if (t2) {
        return ((Object*)t2)->sub_0047CDF0(a1, a2, a3);
    }
    return 0;
}
