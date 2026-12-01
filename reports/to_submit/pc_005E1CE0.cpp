// verify: python portal/verify.py reports/to_submit/pc_005E1CE0.cpp --va 0x005E1CE0 --bin pc --match 'vfunc_45@PauseMenuPage@@|vfunc_45@PauseMenuPage@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005E1CE0
// unit: same source as xb 0x001CA7F0 (PauseMenuPage::vfunc_45): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// PauseMenuPage::vfunc_45 (0x001CA7F0, 129 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_005E1BB0();
};

extern "C" char DAT_00757960[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_00491A70(int, int);
extern "C" bool __stdcall sub_005A44F0(int);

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
    virtual bool vfunc_45(int a1);
    int sub_00673C00();
    char m_pad04[0x64];
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    char m_pad74[0x4];
    bool m_Field78; // +0x78
};

bool PauseMenuPage::vfunc_45(int a1)
{
    int t2, t4, t6;

    if (sub_005A44F0(a1)) {
        return true;
    }
    t2 = m_Field68;
    if (m_Field68) {
        ((Object*)t2)->vfunc_00(1);
        m_Field68 = 0;
    }
    t4 = m_Field70;
    if (m_Field70) {
        ((Object*)t4)->vfunc_00(1);
        m_Field70 = 0;
    }
    t6 = m_Field6C;
    if (m_Field6C) {
        ((Object*)t6)->sub_005E1BB0();
        sub_0043CE70(t6);
        m_Field6C = 0;
    }
    if (m_Field78) {
        sub_00491A70((int)DAT_00757960, sub_00673C00());
    }
    return false;
}
