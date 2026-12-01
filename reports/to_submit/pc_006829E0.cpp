// verify: python portal/verify.py reports/to_submit/pc_006829E0.cpp --va 0x006829E0 --bin pc --match 'vfunc_08@ShadowSkinImpl@pure3d@@|vfunc_08@ShadowSkinImpl@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006829E0
// unit: same source as xb 0x00259C30 (pure3d::ShadowSkinImpl::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ShadowSkinImpl::vfunc_08 (Proto 0x00215EF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ShadowSkinImpl::vfunc_08 (Proto 0x00259C30, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
{
    int sub_006684D0();
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace pure3d {

class ShadowSkinImpl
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
    void sub_00682050(int);
    char m_pad04[0x88];
    Field8C* m_Field8C; // +0x8C
    char m_pad90[0x8];
    int m_Field98; // +0x98
};

void ShadowSkinImpl::vfunc_08()
{
    int r_edi, t4;

    if (!m_Field98) {
        r_edi = m_Field8C->sub_006684D0();
        if (r_edi) {
            ((Object*)r_edi)->vfunc_00();
        }
        t4 = m_Field98;
        if (m_Field98) {
            ((Object*)t4)->vfunc_01();
        }
        m_Field98 = r_edi;
    }
    sub_00682050(m_Field98);
}

}
