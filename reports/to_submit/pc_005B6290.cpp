// verify: python portal/verify.py reports/to_submit/pc_005B6290.cpp --va 0x005B6290 --bin pc --match 'vfunc_30@LookTutorialHUD@@|vfunc_30@LookTutorialHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005B6290
// unit: same source as xb 0x001B2FD0 (LookTutorialHUD::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LookTutorialHUD::vfunc_30 (0x001B2FD0, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005A3A80(int);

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
    virtual void vfunc_30(int a1);
    char m_pad04[0x64];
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

void LookTutorialHUD::vfunc_30(int a1)
{
    int t1;

    t1 = *(int*)(a1 + 4);
    m_Field79 = *(bool*)(*(int*)(a1 + 4) + 9);
    m_Field78 = *(bool*)(t1 + 8);
    m_Field7B = *(bool*)(t1 + 11);
    m_Field7A = *(bool*)(t1 + 10);
    m_Field7D = *(bool*)(t1 + 13);
    m_Field7C = *(bool*)(t1 + 12);
    m_Field7F = *(bool*)(t1 + 15);
    m_Field7E = *(bool*)(t1 + 14);
    m_Field68 = *(int*)(t1 + 16);
    sub_005A3A80(a1);
}
