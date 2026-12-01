// verify: python portal/verify.py reports/to_submit/pc_0046C620.cpp --va 0x0046C620 --bin pc --match 'vfunc_10@CharacterRenderable@renderer@@|vfunc_10@CharacterRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046C620
// unit: same source as xb 0x00050DA0 (renderer::CharacterRenderable::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::CharacterRenderable::vfunc_10 (0x00050DA0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004740F0(void);

namespace renderer {

class CharacterRenderable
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
    char m_pad04[0x80];
    int m_Field84; // +0x84
};

void CharacterRenderable::vfunc_10()
{
    int r_eax;

    r_eax = m_Field84;
    if (r_eax) {
        sub_004740F0();
    }
}

}
