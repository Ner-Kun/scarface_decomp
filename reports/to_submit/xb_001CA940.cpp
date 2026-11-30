// verify: python portal/verify.py reports/to_submit/xb_001CA940.cpp --va 0x001CA940 --bin xb --match 'vfunc_65@PauseMenuPage@'
// bin: xb
// va: 0x001CA940
// what: PauseMenuPage: tells +0x68 (slot 6) the text 0x3C3CA0; with pageID -1 calls 0x22C200 of 0x491FE0, else flags the object from 0x1CA050 and posts 0xD0 (0xEC0F0).
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_001CA940
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, const char* text);
};

class Class_0022C200
{
public:
    void sub_0022C200(int a1, int a2);
};

class Class_001CA050
{
public:
    char m_pad00[0xA0];
    bool m_FieldA0;   // +0xA0
};

class Class_000EB680
{
public:
    void sub_000EC0F0(int a1, int a2, int a3);
};

extern "C" Class_0022C200* DAT_00491FE0;
extern "C" char DAT_003C3CA0[];
extern "C" Class_001CA050* __cdecl sub_001CA050();
extern "C" Class_000EB680* __cdecl sub_000EB680();

class PauseMenuPage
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
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    char m_pad04[0x64];
    Class_001CA940* m_Field68;   // +0x68
    char m_pad6C[0x08];
    int m_pageID;                // +0x74
};

void PauseMenuPage::vfunc_65()
{
    if (m_Field68) {
        m_Field68->vfunc_06(0, DAT_003C3CA0);
    }
    if (m_pageID == -1) {
        DAT_00491FE0->sub_0022C200(0, 0);
        return;
    }
    sub_001CA050()->m_FieldA0 = true;
    sub_000EB680()->sub_000EC0F0(0xD0, -1, 0);
}
