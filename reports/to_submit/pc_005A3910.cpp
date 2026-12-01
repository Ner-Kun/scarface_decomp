// verify: python portal/verify.py reports/to_submit/pc_005A3910.cpp --va 0x005A3910 --bin pc --match 'vfunc_32@ExoticsHUD2@@|vfunc_32@ExoticsHUD2@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A3910
// unit: same source as xb 0x00193200 (ExoticsHUD2::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// ExoticsHUD2::vfunc_32 (0x00193200, 120 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExoticsHUD2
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
    virtual void vfunc_32(int a1);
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
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53(int);
    virtual void vfunc_54(int);
    virtual bool vfunc_55();
    virtual bool vfunc_56();
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    char m_pad28[0x38];
    unsigned char m_Field60; // +0x60
};

void ExoticsHUD2::vfunc_32(int a1)
{
    int r_edi;
    unsigned char t3;

    if (m_Field60 & 64) {
        vfunc_48();
        if (m_Field60 & 32) goto L_74;
    }
    r_edi = a1;
    if (m_Field20 != -2) {
        vfunc_53(a1);
    }
    t3 = m_Field60;
    if (!(m_Field60 & 1)) {
        if (t3 & 8) {
            if (vfunc_55()) goto L_5A;
        }
        if (!(m_Field60 & 4)) goto L_73;
        if (!vfunc_56()) goto L_73;
    }
L_5A:
    if (!m_Field24) {
        if (!m_Field20) goto L_73;
        vfunc_54(r_edi);
    }
L_73:
L_74:
    ;
}
