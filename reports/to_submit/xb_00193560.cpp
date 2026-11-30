// verify: python portal/verify.py reports/to_submit/xb_00193560.cpp --va 0x00193560 --bin xb --match 'vfunc_48@ExoticsHUD2@'
// bin: xb
// va: 0x00193560
// what: ExoticsHUD2: clears bits 5 and 6 of +0x60; when project (+0x58) is set, formats its name (0x3BAD90) and loads it (0x24530); then slots 29 and 44(1).
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FB7E0(char* buffer, const char* format, ...);
extern "C" void __cdecl sub_00024530(const char* name, const char* text, int a3, int a4, int a5);
extern "C" char DAT_003BAD90[];
extern "C" char DAT_003BAC84[];
extern "C" int DAT_00434C78;

class ExoticsHUD2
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
    virtual void vfunc_44(int a1);
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    char m_pad04[0x54];
    const char* m_project;       // +0x58
    char m_pad5C[0x04];
    unsigned char m_Bits60 : 5;  // +0x60
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

void ExoticsHUD2::vfunc_48()
{
    char name[64];
    m_Flag5 = 0;
    m_Flag6 = 0;
    if (m_project) {
        sub_002FB7E0(name, DAT_003BAD90, m_project);
        sub_00024530(name, DAT_003BAC84, DAT_00434C78, 2, 1);
    }
    vfunc_29();
    vfunc_44(1);
}
