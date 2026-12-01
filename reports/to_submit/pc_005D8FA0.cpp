// verify: python portal/verify.py reports/to_submit/pc_005D8FA0.cpp --va 0x005D8FA0 --bin pc --match 'vfunc_44@PromptHUD@@|vfunc_44@PromptHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D8FA0
// unit: same source as xb 0x001AC8C0 (PromptHUD::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// PromptHUD::vfunc_44 (0x001AC8C0, 114 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
{
    void sub_0042C1F0();
};

extern "C" int DAT_00829F2C;
extern "C" bool DAT_00829F35;
extern "C" int DAT_0082A028;
extern "C" bool __stdcall sub_005A3D20(int);

class PromptHUD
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
    virtual bool vfunc_44(int a1);
    void sub_005D8D90();
    char m_pad04[0x88];
    Field8C* m_Field8C; // +0x8C
    Field8C* m_Field90; // +0x90
};

bool PromptHUD::vfunc_44(int a1)
{
    int t3;

    if (sub_005A3D20(a1)) {
        return true;
    }
    if (DAT_00829F2C < 0x7FFFFFFF) {
        if (DAT_00829F35) goto L_3E;
        if (*(bool*)((int)m_Field8C + 42)) goto L_3E;
        m_Field8C->sub_0042C1F0();
    }
L_3E:
    t3 = DAT_0082A028;
    if (*(int*)(DAT_0082A028 + 68) < 0x7FFFFFFF) {
        if (*(bool*)(t3 + 77)) goto L_65;
        if (*(bool*)((int)m_Field90 + 42)) goto L_65;
        m_Field90->sub_0042C1F0();
    }
L_65:
    sub_005D8D90();
    return false;
}
