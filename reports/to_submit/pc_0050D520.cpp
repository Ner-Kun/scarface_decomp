// verify: python portal/verify.py reports/to_submit/pc_0050D520.cpp --va 0x0050D520 --bin pc --match 'sub_0050D520'
// bin: pc
// va: 0x0050D520
// unit: byte twin of xb 0x00104E20 (sub_00104E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0050D520 (0x00104E20, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_004BF5B0(int);
};

struct Object
{
    int sub_00574010();
};

class Class_0050D520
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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    void sub_0050D520(int a1);
    char m_pad04[0x1C];
    Field20 m_Field20; // +0x20
    char m_pad21[0x3];
    Field20 m_Field24; // +0x24
    char m_pad25[0xB];
    int m_Field30; // +0x30
};

void Class_0050D520::sub_0050D520(int a1)
{
    m_Field30 = 0;
    m_Field20.sub_004BF5B0(0);
    m_Field24.sub_004BF5B0(0);
    if (a1) {
        m_Field30 = *(int*)(a1 + 16);
        m_Field20.sub_004BF5B0(a1);
        m_Field24.sub_004BF5B0(((Object*)a1)->sub_00574010());
        vfunc_35();
        vfunc_29();
    }
}
