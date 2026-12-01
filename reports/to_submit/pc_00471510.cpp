// verify: python portal/verify.py reports/to_submit/pc_00471510.cpp --va 0x00471510 --bin pc --match 'vfunc_14@WorldGeoRenderable@renderer@@|vfunc_14@WorldGeoRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00471510
// unit: same source as xb 0x00055D30 (renderer::WorldGeoRenderable::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::WorldGeoRenderable::vfunc_14 (0x00055D30, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00458EA0();
};

namespace renderer {

class WorldGeoRenderable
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
    void sub_00473C80();
    char m_pad04[0x90];
    int m_Field94; // +0x94
    char m_pad98[0x4];
    int m_Field9C; // +0x9C
};

void WorldGeoRenderable::vfunc_14()
{
    int r_eax, r_ebx, r_edi;

    r_eax = m_Field9C;
    r_edi = 0;
    if (r_eax > 0) {
        r_ebx = 0;
        do {
            ((Object*)m_Field94 + r_ebx)->sub_00458EA0();
            r_eax = m_Field9C;
            r_edi += 1;
            r_ebx += 32;
        } while (r_edi < r_eax);
    }
    sub_00473C80();
}

}
