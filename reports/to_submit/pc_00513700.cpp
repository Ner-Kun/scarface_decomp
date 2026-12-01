// verify: python portal/verify.py reports/to_submit/pc_00513700.cpp --va 0x00513700 --bin pc --match 'vfunc_40@AITask_SharkInteractWithSwimmer@@|vfunc_40@AITask_SharkInteractWithSwimmer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00513700
// unit: same source as xb 0x0010AA40 (AITask_SharkInteractWithSwimmer::vfunc_40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_SharkInteractWithSwimmer::vfunc_40 (0x0010AA40, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00513680(void);

class AITask_SharkInteractWithSwimmer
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
    virtual int vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual int vfunc_44();
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    char m_pad50[0x8];
    int m_Field58; // +0x58
};

int AITask_SharkInteractWithSwimmer::vfunc_40()
{
    m_Field58 = 0;
    sub_00513680();
    if (!m_Field4C) {
        if (m_Field58) goto L_21;
        return 0;
    }
L_21:
    return vfunc_44();
}
