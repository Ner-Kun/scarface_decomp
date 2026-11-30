// verify: python portal/verify.py reports/to_submit/pc_00536DD0.cpp --va 0x00536DD0 --bin pc --match 'vfunc_39@AITask_SlowDownCarForCorpses@@|vfunc_39@AITask_SlowDownCarForCorpses@'
// bin: pc
// va: 0x00536DD0
// unit: byte twin of xb 0x001296D0 (AITask_SlowDownCarForCorpses::vfunc_39): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_SlowDownCarForCorpses::vfunc_39 (0x001296D0, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    void sub_00529510();
};

struct Object
{
    virtual void vfunc_00(int);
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
    char m_pad04[0x48];
    Field4C* m_Field4C; // +0x4C
    bool m_Field50; // +0x50
    bool m_Field51; // +0x51
};

void AITask_SlowDownCarForCorpses::vfunc_39()
{
    Field4C* t2;

    m_Field4C->sub_00529510();
    t2 = m_Field4C;
    if (m_Field4C) {
        ((Object*)(int)t2)->vfunc_00(1);
    }
    m_Field4C = 0;
    m_Field50 = false;
    vfunc_50();
    m_Field51 = false;
}
