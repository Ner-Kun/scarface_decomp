// verify: python portal/verify.py reports/to_submit/pc_0057CBE0.cpp --va 0x0057CBE0 --bin pc --match 'vfunc_14@DWHenchman@@|vfunc_14@DWHenchman@'
// bin: pc
// va: 0x0057CBE0
// unit: byte twin of xb 0x0016E660 (DWHenchman::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DWHenchman::vfunc_14 (0x0016E660, 66 bytes)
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
    virtual void vfunc_30(int);
    int sub_004BF5D0(int);
};

extern "C" char DAT_00748984[];
extern "C" Object DAT_00825CF4;
extern "C" int DAT_00825CF8;
extern "C" void __cdecl sub_00492520(int, int, int);
extern "C" void __cdecl sub_00578160(void);

class DWHenchman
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
};

void DWHenchman::vfunc_14()
{
    sub_00578160();
    sub_00492520((int)this, 1, (int)DAT_00748984);
    ((Object*)DAT_00825CF4.sub_004BF5D0(DAT_00825CF8))->vfunc_30((int)this);
    sub_00492520((int)this, 1, (int)DAT_00748984);
}
