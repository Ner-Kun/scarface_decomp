// verify: python portal/verify.py reports/to_submit/pc_005B16B0.cpp --va 0x005B16B0 --bin pc --match 'vfunc_04@ViceCopHUDMenuItem@ViceCopHUD@@|vfunc_04@ViceCopHUDMenuItem@ViceCopHUD@'
// bin: pc
// va: 0x005B16B0
// unit: byte twin of xb 0x001AEA60 (ViceCopHUD::ViceCopHUDMenuItem::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ViceCopHUD::ViceCopHUDMenuItem::vfunc_04 (0x001AEA60, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field3C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
};

extern "C" void __stdcall sub_005C4550(int);

namespace ViceCopHUD {

class ViceCopHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x38];
    Field3C* m_Field3C; // +0x3C
};

void ViceCopHUDMenuItem::vfunc_04(int a1)
{
    sub_005C4550(a1);
    m_Field3C->vfunc_06(a1);
}

}
