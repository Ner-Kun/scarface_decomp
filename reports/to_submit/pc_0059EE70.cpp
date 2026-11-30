// verify: python portal/verify.py reports/to_submit/pc_0059EE70.cpp --va 0x0059EE70 --bin pc --match 'sub_0059EE70'
// bin: pc
// va: 0x0059EE70
// unit: byte twin of xb 0x0018BA90 (sub_0018BA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0059EE70 (0x0018BA90, 29 bytes)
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

class Class_0059EE70
{
public:
    void sub_0059EE70();
    char m_pad00[0xA8];
    int m_FieldA8; // +0xA8
    char m_padAC[0x15];
    bool m_FieldC1; // +0xC1
};

void Class_0059EE70::sub_0059EE70()
{
    int t1;

    t1 = m_FieldA8;
    if (m_FieldA8) {
        ((Object*)t1)->vfunc_17(0);
    }
    m_FieldC1 = false;
}
