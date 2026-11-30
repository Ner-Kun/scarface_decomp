// verify: python portal/verify.py reports/to_submit/pc_006ACFA0.cpp --va 0x006ACFA0 --bin pc --match 'vfunc_16@DecalContainer@renderer@@|vfunc_16@DecalContainer@renderer@'
// bin: pc
// va: 0x006ACFA0
// unit: byte twin of xb 0x00280730 (renderer::DecalContainer::vfunc_16): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as renderer::DecalContainer::vfunc_16 (Proto 0x002327D0), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::DecalContainer::vfunc_16 (Proto 0x00280730, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace renderer {

class DecalContainer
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
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void DecalContainer::vfunc_16()
{
    int t1;

    t1 = m_Field0C;
    if (m_Field0C) {
        ((Object*)t1)->vfunc_01();
        m_Field0C = 0;
    }
}

}
