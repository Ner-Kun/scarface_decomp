// verify: python portal/verify.py reports/to_submit/pc_005E4890.cpp --va 0x005E4890 --bin pc --match 'vfunc_45@PauseMenuPageRewards@@|vfunc_45@PauseMenuPageRewards@'
// bin: pc
// va: 0x005E4890
// unit: byte twin of xb 0x001CC780 (PauseMenuPageRewards::vfunc_45): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PauseMenuPageRewards::vfunc_45 (0x001CC780, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

extern "C" bool __stdcall sub_005E1CE0(int);

class PauseMenuPageRewards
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
    virtual bool vfunc_45(int a1);
    char m_pad04[0x78];
    int m_Field7C; // +0x7C
};

bool PauseMenuPageRewards::vfunc_45(int a1)
{
    int t2;

    if (sub_005E1CE0(a1)) {
        return true;
    }
    t2 = m_Field7C;
    if (m_Field7C) {
        ((Object*)t2)->vfunc_00(1);
        m_Field7C = 0;
    }
    return false;
}
