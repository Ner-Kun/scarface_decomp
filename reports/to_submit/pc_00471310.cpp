// verify: python portal/verify.py reports/to_submit/pc_00471310.cpp --va 0x00471310 --bin pc --match 'vfunc_11@PlugInRenderable@renderer@@|vfunc_11@PlugInRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00471310
// what: Calls virtual method slot 0 on the member pointer at +0x84 if it is non-null.
// how: twin
// unit: same source as xb 0x00055C20 (renderer::PlugInRenderable::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field84
{
    virtual void vfunc_00();
};

namespace renderer {

class PlugInRenderable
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
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
};

void PlugInRenderable::vfunc_11()
{
    if (m_Field84) {
        m_Field84->vfunc_00();
    }
}

}
