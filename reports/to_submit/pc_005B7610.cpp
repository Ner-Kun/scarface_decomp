// verify: python portal/verify.py reports/to_submit/pc_005B7610.cpp --va 0x005B7610 --bin pc --match 'vfunc_31@LookTutorialHUD@@|vfunc_31@LookTutorialHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005B7610
// unit: same source as xb 0x001B48B0 (LookTutorialHUD::vfunc_31): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// LookTutorialHUD::vfunc_31 (0x001B48B0, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005B74D0();
};

extern "C" int __cdecl sub_0043CE20(int, int);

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
    void sub_005A40D0();
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    char m_pad50[0x18];
    int m_Field68; // +0x68
    char m_pad6C[0xC];
    bool m_Field78; // +0x78
    bool m_Field79; // +0x79
    bool m_Field7A; // +0x7A
    bool m_Field7B; // +0x7B
    bool m_Field7C; // +0x7C
    bool m_Field7D; // +0x7D
    bool m_Field7E; // +0x7E
    bool m_Field7F; // +0x7F
};

void LookTutorialHUD::vfunc_31()
{
    int r_eax;

    r_eax = sub_0043CE20(20, 7);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005B74D0();
    } else {
        r_eax = 0;
    }
    *(bool*)(r_eax + 9) = m_Field79;
    *(bool*)(r_eax + 8) = m_Field78;
    *(bool*)(r_eax + 11) = m_Field7B;
    *(bool*)(r_eax + 10) = m_Field7A;
    *(bool*)(r_eax + 13) = m_Field7D;
    *(bool*)(r_eax + 12) = m_Field7C;
    *(bool*)(r_eax + 15) = m_Field7F;
    *(bool*)(r_eax + 14) = m_Field7E;
    *(int*)(r_eax + 16) = m_Field68;
    m_Field4C = r_eax;
    sub_005A40D0();
}
