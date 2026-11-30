// verify: python portal/verify.py reports/to_submit/pc_005CEAA0.cpp --va 0x005CEAA0 --bin pc --match 'vfunc_30@HUDTimer@@|vfunc_30@HUDTimer@'
// bin: pc
// va: 0x005CEAA0
// unit: byte twin of xb 0x001A2140 (HUDTimer::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HUDTimer::vfunc_30 (0x001A2140, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005A3A80(int);

class HUDTimer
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
    char m_pad04[0x7C];
    int m_Field80; // +0x80
};

void HUDTimer::vfunc_30(int a1)
{
    m_Field80 = *(int*)(*(int*)(a1 + 4) + 8);
    a1 = a1;
    sub_005A3A80(a1);
}
