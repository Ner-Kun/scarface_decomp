// verify: python portal/verify.py reports/to_submit/pc_004707A0.cpp --va 0x004707A0 --bin pc --match 'vfunc_08@OceanPrimitive@renderer@@|vfunc_08@OceanPrimitive@renderer@'
// bin: pc
// va: 0x004707A0
// unit: byte twin of xb 0x000551E0 (renderer::OceanPrimitive::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::OceanPrimitive::vfunc_08 (0x000551E0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00689AA0();
};

namespace renderer {

class OceanPrimitive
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
    char m_pad04[0x34];
    int m_Field38; // +0x38
};

void OceanPrimitive::vfunc_08()
{
    int t1;

    t1 = m_Field38;
    if (m_Field38) {
        ((Object*)t1)->sub_00689AA0();
        return;
    }
}

}
