// verify: python portal/verify.py reports/to_submit/pc_005B4E30.cpp --va 0x005B4E30 --bin pc --match 'vfunc_03@ViceCopHUD@@|vfunc_03@ViceCopHUD@'
// bin: pc
// va: 0x005B4E30
// unit: byte twin of xb 0x001B2260 (ViceCopHUD::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ViceCopHUD::vfunc_03 (0x001B2260, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005B3610(int);
};

class ViceCopHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

void ViceCopHUD::vfunc_03()
{
    ((Object*)(int)this + -104)->sub_005B3610(1);
}
