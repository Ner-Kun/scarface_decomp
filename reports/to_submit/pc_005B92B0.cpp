// verify: python portal/verify.py reports/to_submit/pc_005B92B0.cpp --va 0x005B92B0 --bin pc --match 'vfunc_44@LookTutorialHUD@@|vfunc_44@LookTutorialHUD@'
// bin: pc
// va: 0x005B92B0
// unit: byte twin of xb 0x001B6630 (LookTutorialHUD::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LookTutorialHUD::vfunc_44 (0x001B6630, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007517B4[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" bool __stdcall sub_005A3D20(int);

class LookTutorialHUD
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
    virtual bool vfunc_44(int a1);
    void sub_005B8B00();
    char m_pad04[0x88];
    int m_Field8C; // +0x8C
};

bool LookTutorialHUD::vfunc_44(int a1)
{
    if (sub_005A3D20(a1)) {
        return true;
    }
    m_Field8C = sub_00438F20((int)DAT_007517B4);
    sub_005B8B00();
    return false;
}
