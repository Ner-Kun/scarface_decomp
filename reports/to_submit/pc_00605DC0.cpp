// verify: python portal/verify.py reports/to_submit/pc_00605DC0.cpp --va 0x00605DC0 --bin pc --match 'vfunc_08@ExplosionObject@@|vfunc_08@ExplosionObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00605DC0
// unit: same source as xb 0x001EB940 (ExplosionObject::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExplosionObject::vfunc_08 (0x001EB940, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field74
{
    void sub_00434460(int);
};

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
    virtual int vfunc_30(int);
};

extern "C" int DAT_00822BC4;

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
    virtual void vfunc_08(int a1);
    char m_pad04[0x70];
    Field74 m_Field74; // +0x74
    bool m_Field75; // +0x75
};

void ExplosionObject::vfunc_08(int a1)
{
    int r_eax;

    r_eax = a1;
    m_Field74.sub_00434460(a1);
    r_eax = m_Field75;
    if (!((unsigned char)r_eax)) {
        r_eax = ((Object*)*(int*)(DAT_00822BC4 + 12))->vfunc_30((int)this);
    }
}
