// verify: python portal/verify.py reports/to_submit/pc_005D6D50.cpp --va 0x005D6D50 --bin pc --match 'sub_005D6D50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D6D50
// unit: same source as xb 0x00190F40 (sub_00190F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005D6D50 (0x00190F40, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
{
    void sub_005DBEB0(int, int);
};

struct Field08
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
    virtual void vfunc_29(int);
    void sub_004384D0(int, int);
};

class Class_005D6D50
{
public:
    void sub_005D6D50();
    Field00* m_Field00; // +0x00
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    char m_pad0C[0xAC];
    bool m_FieldB8; // +0xB8
    bool m_FieldB9; // +0xB9
};

void Class_005D6D50::sub_005D6D50()
{
    int local_4;

    if (m_FieldB8) {
        m_Field00->sub_005DBEB0(32, 1);
        m_FieldB9 = true;
        return;
    }
    m_Field08->vfunc_29(0);
    m_Field08->vfunc_17(0);
    local_4 = 0;
    m_Field08->sub_004384D0((int)(&local_4), 0);
    m_FieldB9 = false;
    m_FieldB8 = false;
}
