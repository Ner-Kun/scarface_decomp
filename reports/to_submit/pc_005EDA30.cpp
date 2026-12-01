// verify: python portal/verify.py reports/to_submit/pc_005EDA30.cpp --va 0x005EDA30 --bin pc --match 'vfunc_05@TraceFireObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005EDA30
// what: TraceFireObject: base step (0x22710); with the object at +0xA8, gives it slot 46's value (0x484A0) and the block at +0x34 (0x486B0); clears bit 0 of +0xA5.
// how: twin
// unit: same source as xb 0x001D4520 (xb_001D4520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00462170(int object, int value);
extern "C" void __cdecl sub_00462370(int object, void* block);

class TraceFireObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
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
    virtual int vfunc_46();
    void sub_00438400(int a1);   // the base class step
    char m_pad04[0x30];
    int m_Field34;               // +0x34
    char m_pad38[0x6D];
    unsigned char m_FlagA5_0 : 1;   // +0xA5
    char m_padA6[0x02];
    int m_FieldA8;               // +0xA8
};

void TraceFireObject::vfunc_05(int a1)
{
    sub_00438400(a1);
    if (m_FieldA8) {
        sub_00462170(m_FieldA8, vfunc_46());
        sub_00462370(m_FieldA8, &m_Field34);
    }
    m_FlagA5_0 = 0;
}
