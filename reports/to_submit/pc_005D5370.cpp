// verify: python portal/verify.py reports/to_submit/pc_005D5370.cpp --va 0x005D5370 --bin pc --match 'vfunc_29@ViceCopHUD@@|vfunc_29@ViceCopHUD@'
// bin: pc
// va: 0x005D5370
// unit: byte twin of xb 0x001C21F0 (ViceCopHUD::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ViceCopHUD::vfunc_29 (0x001C21F0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00438F20(int);
extern "C" void __cdecl sub_005A3870(void);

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
    virtual int vfunc_29();
    char m_pad04[0x68];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
};

int ViceCopHUD::vfunc_29()
{
    int r_eax;

    sub_005A3870();
    r_eax = m_Field70;
    if (r_eax) {
        r_eax = sub_00438F20(r_eax);
        m_Field6C = r_eax;
    }
    return r_eax;
}
