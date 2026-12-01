// verify: python portal/verify.py reports/to_submit/pc_005C34A0.cpp --va 0x005C34A0 --bin pc --match 'vfunc_54@DrugWarsHUD@@|vfunc_54@DrugWarsHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C34A0
// unit: same source as xb 0x00192E70 (DrugWarsHUD::vfunc_54): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// DrugWarsHUD::vfunc_54 (0x00192E70, 128 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    bool sub_0043AED0();
    void sub_0043B7C0(int);
};

struct Field98
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
};

struct Field9C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
};

struct Object2
{
    virtual void vfunc_00();
    virtual void vfunc_01(int, int);
};

extern "C" void __stdcall sub_005A3990(int);

class DrugWarsHUD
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
    virtual void vfunc_53();
    virtual void vfunc_54(int a1);
    char m_pad04[0x58];
    Field5C* m_Field5C; // +0x5C
    unsigned char m_Field60; // +0x60
    char m_pad61[0xF];
    int m_Field70; // +0x70
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    char m_pad7C[0x1C];
    Field98* m_Field98; // +0x98
    Field9C* m_Field9C; // +0x9C
    char m_padA0[0x1C];
    bool m_FieldBC; // +0xBC
};

void DrugWarsHUD::vfunc_54(int a1)
{
    int t2, t4;

    sub_005A3990(a1);
    if (m_Field60 & 1) {
        t2 = m_Field74;
        if (m_Field74) {
            ((Object*)t2)->vfunc_01(a1);
        }
        t4 = m_Field78;
        if (m_Field78) {
            ((Object2*)t4)->vfunc_01(a1, 0);
        }
        if (m_Field74 == m_Field70) {
            m_Field98->vfunc_06(a1);
            m_Field9C->vfunc_06(a1);
        }
        if (!m_FieldBC) goto L_7B;
        if (m_Field5C) {
            if (!m_Field5C->sub_0043AED0()) goto L_7B;
            m_Field5C->sub_0043B7C0(0);
        }
        m_FieldBC = false;
    }
L_7B:
    ;
}
