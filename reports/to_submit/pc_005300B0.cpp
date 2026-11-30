// verify: python portal/verify.py reports/to_submit/pc_005300B0.cpp --va 0x005300B0 --bin pc --match 'vfunc_50@AITask_CopChallenge@@|vfunc_50@AITask_CopChallenge@'
// bin: pc
// va: 0x005300B0
// unit: byte twin of xb 0x00123730 (AITask_CopChallenge::vfunc_50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_CopChallenge::vfunc_47 (Proto 0x00107FE0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_CopChallenge::vfunc_50 (Proto 0x00123730, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00511EE0(int);

class AITask_CopChallenge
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
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    char m_pad04[0x54];
    int m_Field58; // +0x58
    char m_pad5C[0x70];
    bool m_FieldCC; // +0xCC
    bool m_FieldCD; // +0xCD
};

void AITask_CopChallenge::vfunc_50()
{
    int r_eax;

    if (this) {
        r_eax = (int)(&m_Field58);
    } else {
        r_eax = 0;
    }
    sub_00511EE0(r_eax);
    m_FieldCC = false;
    m_FieldCD = false;
}
