// verify: python portal/verify.py reports/to_submit/pc_00573D80.cpp --va 0x00573D80 --bin pc --match 'vfunc_53@CharacterObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00573D80
// what: CharacterObject: when slot 54 differs from the argument, stores it in bit 2 of +0xA5 and tells the object in 0x491EF8 (0x224300) 1 or -1 by slot 54.
// how: twin
// unit: same source as xb 0x00165350 (xb_00165350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004E8AF0
{
public:
    void sub_004E8AF0(int a1, int a2);
};

extern "C" Class_004E8AF0* DAT_00822AF8;

class CharacterObject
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
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53(bool value);
    virtual bool vfunc_54();
    char m_pad04[0xA1];
    unsigned char m_BitsA5 : 2;   // +0xA5
    bool m_FlagA5_2 : 1;
};

void CharacterObject::vfunc_53(bool value)
{
    if (vfunc_54() != value) {
        m_FlagA5_2 = value;
        Class_004E8AF0* target = DAT_00822AF8;
        target->sub_004E8AF0(0, vfunc_54() ? 1 : -1);
    }
}
