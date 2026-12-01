// verify: python portal/verify.py reports/to_submit/pc_005D88F0.cpp --va 0x005D88F0 --bin pc --match 'vfunc_45@PromptHUD@@|vfunc_45@PromptHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D88F0
// unit: same source as xb 0x001AC190 (PromptHUD::vfunc_45): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// PromptHUD::vfunc_45 (0x001AC190, 100 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
{
    void sub_0042C1A0();
};

extern "C" bool __stdcall sub_005A44F0(int);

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
    virtual void vfunc_44();
    virtual bool vfunc_45(int a1);
    char m_pad04[0x88];
    Field8C* m_Field8C; // +0x8C
    Field8C* m_Field90; // +0x90
    Field8C* m_Field94; // +0x94
    int m_Field98; // +0x98
    bool m_Field9C; // +0x9C
};

bool PromptHUD::vfunc_45(int a1)
{
    if (sub_005A44F0(a1)) {
        return true;
    }
    if (*(bool*)((int)m_Field8C + 42)) {
        m_Field8C->sub_0042C1A0();
    }
    if (*(bool*)((int)m_Field90 + 42)) {
        m_Field90->sub_0042C1A0();
    }
    if (*(bool*)((int)m_Field94 + 42)) {
        m_Field94->sub_0042C1A0();
    }
    m_Field9C = false;
    m_Field98 = -1;
    return false;
}
