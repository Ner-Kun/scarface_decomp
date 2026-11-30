// verify: python portal/verify.py reports/to_submit/pc_005D9D90.cpp --va 0x005D9D90 --bin pc --match 'vfunc_04@HUDSubtitle@@|vfunc_04@HUDSubtitle@'
// bin: pc
// va: 0x005D9D90
// unit: same source as xb 0x001A5B80 (HUDSubtitle::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ScriptDeclaration::vfunc_04 (0x0002AA90), which was matched first;
// its addresses and names were swapped for this function's.
// HUDSubtitle::vfunc_04 (0x001A5B80, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005A38A0(int);

class HUDSubtitle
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

void HUDSubtitle::vfunc_04(int a1)
{
    sub_005A38A0(a1);
    vfunc_29();
}
