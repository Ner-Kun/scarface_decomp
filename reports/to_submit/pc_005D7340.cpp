// verify: python portal/verify.py reports/to_submit/pc_005D7340.cpp --va 0x005D7340 --bin pc --match 'sub_005D7340'
// bin: pc
// va: 0x005D7340
// unit: byte twin of xb 0x00191480 (sub_00191480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005D7340 (0x00191480, 172 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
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
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int, int);
};

struct Field10
{
    void sub_005DAE20();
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
    virtual void vfunc_17(int);
    void sub_0055C110();
};

extern "C" char DAT_0072FC64[];
extern "C" void __cdecl sub_0043CE70(int);

class Class_005D7340
{
public:
    int sub_005D7340();
    Field00* m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    Field10* m_Field10; // +0x10
    Field10* m_Field14; // +0x14
    Field10* m_Field18; // +0x18
    int m_Field1C; // +0x1C
    char m_pad20[0xC];
    int m_Field2C; // +0x2C
};

int Class_005D7340::sub_005D7340()
{
    int t7, t12, t14;

    if (m_Field10) {
        m_Field10->sub_005DAE20();
        sub_0043CE70((int)m_Field10);
        m_Field10 = 0;
    }
    if (m_Field14) {
        m_Field14->sub_005DAE20();
        sub_0043CE70((int)m_Field14);
        m_Field14 = 0;
    }
    if (m_Field18) {
        m_Field18->sub_005DAE20();
        sub_0043CE70((int)m_Field18);
        m_Field18 = 0;
    }
    t7 = m_Field1C;
    if (m_Field1C) {
        ((Object*)t7)->sub_0055C110();
        sub_0043CE70(t7);
        m_Field1C = 0;
    }
    m_Field00->vfunc_17(0);
    m_Field00->vfunc_39((int)DAT_0072FC64, 0, 0);
    t12 = m_Field04;
    if (m_Field04) {
        ((Object*)t12)->vfunc_17(0);
    }
    t14 = m_Field08;
    if (m_Field08) {
        ((Object*)t14)->vfunc_17(0);
    }
    return m_Field2C;
}
