// verify: python portal/verify.py reports/to_submit/pc_00606090.cpp --va 0x00606090 --bin pc --match 'vfunc_29@ExplosionObject@@|vfunc_29@ExplosionObject@'
// bin: pc
// va: 0x00606090
// unit: byte twin of xb 0x001EBBA0 (ExplosionObject::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExplosionObject::vfunc_29 (0x001EBBA0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00433D70(int);
};

class ExplosionObject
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
    virtual void vfunc_29(int a1);
    char m_pad04[0x30];
    int m_Field34; // +0x34
    char m_pad38[0x2C];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
};

void ExplosionObject::vfunc_29(int a1)
{
    m_Field64 = *(int*)a1;
    m_Field68 = *(int*)(a1 + 4);
    m_Field6C = *(int*)(a1 + 8);
    a1 = (int)(&m_Field34);
    ((Object*)(int)this + 116)->sub_00433D70(a1);
}
