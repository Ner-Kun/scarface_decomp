// verify: python portal/verify.py reports/to_submit/pc_005A1430.cpp --va 0x005A1430 --bin pc --match 'vfunc_47@GameOverHUD@@|vfunc_47@GameOverHUD@'
// bin: pc
// va: 0x005A1430
// unit: byte twin of xb 0x0018DFB0 (GameOverHUD::vfunc_47): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GameOverHUD::vfunc_47 (0x0018DFB0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

extern "C" int DAT_00827508;

class GameOverHUD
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
    virtual int vfunc_47();
    void sub_005A3C00();
    char m_pad04[0x8C];
    int m_Field90; // +0x90
    int m_Field94; // +0x94
};

int GameOverHUD::vfunc_47()
{
    int t1, t3, t6;

    t1 = m_Field90;
    if (m_Field90) {
        ((Object*)t1)->vfunc_00(1);
        m_Field90 = 0;
    }
    t3 = m_Field94;
    if (m_Field94) {
        ((Object*)t3)->vfunc_00(1);
        m_Field94 = 0;
    }
    sub_005A3C00();
    t6 = DAT_00827508;
    *(unsigned char*)(DAT_00827508 + 89) |= 128;
    return t6;
}
