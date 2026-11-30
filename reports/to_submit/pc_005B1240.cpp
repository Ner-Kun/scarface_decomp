// verify: python portal/verify.py reports/to_submit/pc_005B1240.cpp --va 0x005B1240 --bin pc --match 'vfunc_45@ViceCopHUD@@|vfunc_45@ViceCopHUD@'
// bin: pc
// va: 0x005B1240
// unit: byte twin of xb 0x001AE7A0 (ViceCopHUD::vfunc_45): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// ViceCopHUD::vfunc_45 (0x001AE7A0, 125 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_005AAB50(int);
};

extern "C" char DAT_0074FF9C[];
extern "C" int DAT_00827514;
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" bool __stdcall sub_005A44F0(int);

class ViceCopHUD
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
    char m_pad04[0x70];
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    char m_pad7C[0x4];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
};

bool ViceCopHUD::vfunc_45(int a1)
{
    int r_ebx, t3, t5;

    if (sub_005A44F0(a1)) {
        return true;
    }
    r_ebx = 0;
    ((Object*)DAT_00827514)->sub_005AAB50(0);
    *(bool*)(DAT_00827514 + 356) = false;
    t3 = m_Field84;
    m_Field74 = 0;
    m_Field78 = 0;
    if (m_Field84) {
        ((Object*)t3)->vfunc_00(1);
        m_Field84 = 0;
    }
    t5 = m_Field80;
    if (m_Field80 != r_ebx) {
        ((Object*)t5)->vfunc_00(1);
        m_Field80 = r_ebx;
    }
    sub_004922D0((int)DAT_0074FF9C, r_ebx, r_ebx, r_ebx, -1);
    return false;
}
