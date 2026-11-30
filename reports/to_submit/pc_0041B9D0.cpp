// verify: python portal/verify.py reports/to_submit/pc_0041B9D0.cpp --va 0x0041B9D0 --bin pc --match 'vfunc_22@Animation360Track@@|vfunc_22@Animation360Track@'
// bin: pc
// va: 0x0041B9D0
// unit: byte twin of xb 0x000E73D0 (Animation360Track::vfunc_22): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Animation360Track::vfunc_22 (0x000E73D0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0040D400(int);
};

class Animation360Track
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual bool vfunc_22(int a1);
};

bool Animation360Track::vfunc_22(int a1)
{
    int t1;

    if (a1) {
        t1 = *(int*)(a1 + 16);
        if (!*(int*)(a1 + 16)) goto L_22;
        return ((Object*)t1)->sub_0040D400((int)this + 28);
    }
L_22:
    return true;
}
