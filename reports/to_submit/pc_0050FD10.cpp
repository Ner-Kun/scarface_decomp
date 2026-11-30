// verify: python portal/verify.py reports/to_submit/pc_0050FD10.cpp --va 0x0050FD10 --bin pc --match 'vfunc_37@AITask_FleeWhenOutGunned@@|vfunc_37@AITask_FleeWhenOutGunned@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050FD10
// unit: same source as xb 0x001074B0 (AITask_FleeWhenOutGunned::vfunc_37): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AITask_FleeWhenOutGunned::vfunc_37 (0x001074B0, 111 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004444E0(int);
    void sub_00501300();
    void sub_00577040(int, int);
};

extern "C" char DAT_0073A370[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int);
extern "C" void __stdcall sub_0050EFB0(int);

class AITask_FleeWhenOutGunned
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
    int sub_0050D6C0();
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    char m_pad24[0x11D];
    bool m_Field141; // +0x141
    bool m_Field142; // +0x142
};

void AITask_FleeWhenOutGunned::vfunc_37()
{
    int r_edi;

    sub_0050EFB0(1);
    r_edi = sub_00443A00(m_Field20);
    if (!m_Field141) {
        if (!((Object*)r_edi)->sub_004444E0(34)) goto L_40;
        sub_00492520((int)this, 1, (int)DAT_0073A370);
    }
L_40:
    m_Field141 = true;
    ((Object*)r_edi)->sub_00577040(6, 0);
    if (m_Field142) {
        ((Object*)sub_0050D6C0())->sub_00501300();
        return;
    }
}
