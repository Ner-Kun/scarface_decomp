// verify: python portal/verify.py reports/to_submit/xb_00129710.cpp --va 0x00129710 --bin xb --match 'vfunc_40@AITask_SlowDownCarForCorpses@'
// bin: xb
// va: 0x00129710
// what: AITask_SlowDownCarForCorpses: by the flag at +0x50, checks +0x51, slot 46 and the state of +0x4C, or slots 45 and 51 (2: 0x129600, else 0); then slot 47.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00129710
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};

class AITask_SlowDownCarForCorpses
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
    virtual int vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual bool vfunc_45();
    virtual bool vfunc_46();
    virtual int vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual int vfunc_51();
    bool sub_00129600();
    char m_pad04[0x48];
    Class_00129710* m_Field4C;   // +0x4C
    bool m_Field50;              // +0x50
    bool m_Field51;              // +0x51
};

int AITask_SlowDownCarForCorpses::vfunc_40()
{
    int result = 0;
    if (m_Field50) {
        if (!m_Field51 && vfunc_46() && m_Field4C->vfunc_01() == 1) {
            result = vfunc_47();
        }
    } else if (vfunc_45()) {
        int state = vfunc_51();
        bool ok = (state == 2) ? sub_00129600() : (state == 0);
        if (ok) {
            result = vfunc_47();
        }
    }
    return result;
}
