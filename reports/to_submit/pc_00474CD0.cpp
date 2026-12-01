// verify: python portal/verify.py reports/to_submit/pc_00474CD0.cpp --va 0x00474CD0 --bin pc --match 'vfunc_09@ShadowRenderable@renderer@@|vfunc_09@ShadowRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00474CD0
// unit: same source as xb 0x000595B0 (renderer::ShadowRenderable::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::ShadowRenderable::vfunc_09 (0x000595B0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C0B46;
extern "C" int __cdecl sub_00473CC0(void);

namespace renderer {

class ShadowRenderable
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
    char m_pad04[0x80];
    bool m_Field84; // +0x84
};

void ShadowRenderable::vfunc_09(int a1)
{
    int r_eax;

    r_eax = m_Field84;
    if ((unsigned char)r_eax) {
        r_eax = DAT_007C0B46;
        if (!((unsigned char)r_eax)) goto L_18;
    }
    r_eax = sub_00473CC0();
L_18:
    return;
}

}
