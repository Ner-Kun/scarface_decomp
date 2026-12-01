// verify: python portal/verify.py reports/to_submit/pc_004F7D30.cpp --va 0x004F7D30 --bin pc --match 'vfunc_40@AIActionTreeCreatingTask@@|vfunc_40@AIActionTreeCreatingTask@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F7D30
// unit: same source as xb 0x000EF380 (AIActionTreeCreatingTask::vfunc_40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AIActionTreeCreatingTask::vfunc_40 (0x000EF380, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    int sub_0052C360();
};

extern "C" int DAT_0080AC04;
extern "C" bool __cdecl sub_00535EE0(int, int);
extern "C" int __cdecl sub_00535F20(void);

class AIActionTreeCreatingTask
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
    char m_pad04[0x54];
    int m_Field58; // +0x58
    Field5C m_Field5C; // +0x5C
    char m_pad5D[0x3];
    int m_Field60; // +0x60
};

int AIActionTreeCreatingTask::vfunc_40()
{
    int r_edi, t5;

    r_edi = vfunc_44();
    if (r_edi > 0) {
        if (!m_Field58) goto L_4E;
        if (!sub_00535EE0((int)(&m_Field60), 2000)) {
            t5 = *(int*)(DAT_0080AC04 + 44);
            if (m_Field5C.sub_0052C360() <= t5) goto L_4E;
        }
        return sub_00535F20() + 1;
    }
L_4E:
    return r_edi;
}
