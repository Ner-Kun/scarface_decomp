// verify: python portal/verify.py reports/to_submit/pc_005C3590.cpp --va 0x005C3590 --bin pc --match 'vfunc_36@BusinessHUD@@|vfunc_36@BusinessHUD@'
// bin: pc
// va: 0x005C3590
// unit: byte twin of xb 0x001907C0 (BusinessHUD::vfunc_36): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BusinessHUD::vfunc_36 (0x001907C0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005A69F0(int);
};

extern "C" int DAT_00827508;
extern "C" bool __stdcall sub_005A42F0(int, int);

class BusinessHUD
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
    virtual bool vfunc_36(int a1, int a2);
};

bool BusinessHUD::vfunc_36(int a1, int a2)
{
    if (sub_005A42F0(a1, a2)) {
        return true;
    }
    if ((unsigned char)a1) {
        ((Object*)DAT_00827508)->sub_005A69F0(34);
    }
    return false;
}
