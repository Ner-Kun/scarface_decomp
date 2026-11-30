// verify: python portal/verify.py reports/to_submit/pc_00441B30.cpp --va 0x00441B30 --bin pc --match 'vfunc_30@FEGroupObject@@|vfunc_30@FEGroupObject@'
// bin: pc
// va: 0x00441B30
// unit: byte twin of xb 0x00029060 (FEGroupObject::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEGroupObject::vfunc_30 (0x00029060, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    void sub_004C03E0(int);
};

struct Object
{
    int sub_004439C0();
    void sub_00443F20(int);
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
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(int a1);
    char m_pad04[0x2C];
    Field30 m_Field30; // +0x30
};

void FEGroupObject::vfunc_30(int a1)
{
    if (a1) {
        if (((Object*)a1)->sub_004439C0() != (int)this) goto L_29;
        m_Field30.sub_004C03E0(a1);
        ((Object*)a1)->sub_00443F20(0);
    }
L_29:
    ;
}
