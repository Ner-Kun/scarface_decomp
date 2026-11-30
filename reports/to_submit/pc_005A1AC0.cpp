// verify: python portal/verify.py reports/to_submit/pc_005A1AC0.cpp --va 0x005A1AC0 --bin pc --match 'sub_005A1AC0'
// bin: pc
// va: 0x005A1AC0
// unit: byte twin of xb 0x0018E530 (sub_0018E530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A1AC0 (0x0018E530, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field70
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

struct Field74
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

struct Field78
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

struct Field90
{
    void sub_005A6BF0(int);
};

class Class_005A1AC0
{
public:
    void sub_005A1AC0();
    char m_pad00[0x70];
    Field70* m_Field70; // +0x70
    Field74* m_Field74; // +0x74
    Field78* m_Field78; // +0x78
    char m_pad7C[0x14];
    Field90* m_Field90; // +0x90
    Field90* m_Field94; // +0x94
};

void Class_005A1AC0::sub_005A1AC0()
{
    m_Field70->vfunc_17(0);
    m_Field74->vfunc_17(0);
    m_Field90->sub_005A6BF0(0);
    m_Field78->vfunc_17(0);
    m_Field94->sub_005A6BF0(0);
}
