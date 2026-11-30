// verify: python portal/verify.py reports/to_submit/pc_004E9370.cpp --va 0x004E9370 --bin pc --match 'sub_004E9370'
// bin: pc
// va: 0x004E9370
// unit: byte twin of xb 0x00224A20 (sub_00224A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E9370 (0x00224A20, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field7C
{
    void sub_004C04D0(int);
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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual int vfunc_45();
};

class Class_004E9370
{
public:
    void sub_004E9370(int a1);
    char m_pad00[0x7C];
    Field7C m_Field7C; // +0x7C
    char m_pad7D[0x23];
    int m_FieldA0; // +0xA0
};

void Class_004E9370::sub_004E9370(int a1)
{
    m_Field7C.sub_004C04D0(a1);
    if (m_FieldA0 & ((Object*)a1)->vfunc_45()) {
        *(unsigned char*)(a1 + 119) &= 254;
    }
}
