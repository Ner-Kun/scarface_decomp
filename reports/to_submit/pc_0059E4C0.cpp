// verify: python portal/verify.py reports/to_submit/pc_0059E4C0.cpp --va 0x0059E4C0 --bin pc --match 'vfunc_04@ExoticsHUD2@@|vfunc_04@ExoticsHUD2@'
// bin: pc
// va: 0x0059E4C0
// unit: byte twin of xb 0x0018B1E0 (ExoticsHUD2::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExoticsHUD2::vfunc_04 (0x0018B1E0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F7630(int, int);
};

extern "C" int DAT_008274FC;
extern "C" int DAT_00823508;
extern "C" void __stdcall sub_004444D0(int);

class ExoticsHUD2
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
};

void ExoticsHUD2::vfunc_04(int a1)
{
    sub_004444D0(a1);
    vfunc_29();
    ((Object*)DAT_00823508)->sub_004F7630(5, DAT_008274FC);
}
