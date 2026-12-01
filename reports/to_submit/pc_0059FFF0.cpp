// verify: python portal/verify.py reports/to_submit/pc_0059FFF0.cpp --va 0x0059FFF0 --bin pc --match 'sub_0059FFF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0059FFF0
// unit: same source as xb 0x0018CB60 (sub_0018CB60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0059FFF0 (0x0018CB60, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field15C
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

struct Object
{
    void sub_005A51C0();
};

extern "C" char DAT_0074C874[];
extern "C" int DAT_00827508;
extern "C" void __cdecl sub_0049B6A0(int, int, int, int);
extern "C" int __cdecl sub_0049BE20(int);

class Class_0059FFF0
{
public:
    void sub_0059FFF0();
    char m_pad00[0x15C];
    Field15C* m_Field15C; // +0x15C
    char m_pad160[0x44];
    bool m_Field1A4; // +0x1A4
    char m_pad1A5[0xF];
    int m_Field1B4; // +0x1B4
    char m_pad1B8[0x50];
    int m_Field208; // +0x208
    int m_Field20C; // +0x20C
};

void Class_0059FFF0::sub_0059FFF0()
{
    m_Field1B4 = m_Field208 < m_Field20C;
    m_Field15C->vfunc_17(0);
    ((Object*)DAT_00827508)->sub_005A51C0();
    sub_0049B6A0(sub_0049BE20((int)DAT_0074C874), 500, 0, 0);
    m_Field1A4 = true;
}
