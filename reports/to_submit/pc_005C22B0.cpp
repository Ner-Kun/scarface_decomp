// verify: python portal/verify.py reports/to_submit/pc_005C22B0.cpp --va 0x005C22B0 --bin pc --match 'vfunc_04@VisibilityHUD@@|vfunc_04@VisibilityHUD@'
// bin: pc
// va: 0x005C22B0
// unit: byte twin of xb 0x001C2450 (VisibilityHUD::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VisibilityHUD::vfunc_04 (0x001C2450, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_14(int);
};

extern "C" void __stdcall sub_005A38A0(int);

class VisibilityHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
    char m_pad04[0x64];
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
};

void VisibilityHUD::vfunc_04(int a1)
{
    int t4;

    sub_005A38A0(a1);
    vfunc_29();
    t4 = *(int*)(*(int*)(m_Field68 + 44) + 56);
    m_Field6C = *(int*)(*(int*)(m_Field68 + 44) + 56);
    a1 = 0;
    ((Object*)t4)->vfunc_14(a1);
}
