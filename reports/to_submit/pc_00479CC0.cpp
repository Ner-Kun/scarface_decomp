// verify: python portal/verify.py reports/to_submit/pc_00479CC0.cpp --va 0x00479CC0 --bin pc --match 'vfunc_09@VehicleRenderable@renderer@@|vfunc_09@VehicleRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00479CC0
// unit: same source as xb 0x0005EC70 (renderer::VehicleRenderable::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::VehicleRenderable::vfunc_09 (0x0005EC70, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB8
{
    void sub_00479B90();
};

extern "C" bool DAT_007C0D33;
extern "C" void __stdcall sub_00438400(int);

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
    virtual void vfunc_09(int a1);
    int sub_00473CC0();
    char m_pad04[0xB4];
    FieldB8* m_FieldB8; // +0xB8
};

void VehicleRenderable::vfunc_09(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_00438400(a1);
    r_eax = DAT_007C0D33;
    if ((unsigned char)r_eax) {
        m_FieldB8->sub_00479B90();
        r_eax = sub_00473CC0();
    }
}

}
