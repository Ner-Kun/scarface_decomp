// verify: python portal/verify.py reports/to_submit/pc_00478B90.cpp --va 0x00478B90 --bin pc --match 'vfunc_10@VehicleRenderable@renderer@@|vfunc_10@VehicleRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00478B90
// unit: same source as xb 0x0005D830 (renderer::VehicleRenderable::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::VehicleRenderable::vfunc_10 (0x0005D830, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C0D33;

namespace renderer {

class VehicleRenderable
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
    int sub_004740F0();
};

void VehicleRenderable::vfunc_10()
{
    int r_eax;

    r_eax = *(int*)this;
    ((void (__cdecl*)(void))*(int*)(r_eax + 56))();
    r_eax = DAT_007C0D33;
    if ((unsigned char)r_eax) {
        sub_004740F0();
    }
}

}
