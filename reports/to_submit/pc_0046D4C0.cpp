// verify: python portal/verify.py reports/to_submit/pc_0046D4C0.cpp --va 0x0046D4C0 --bin pc --match 'vfunc_01@CStaticDecalDrawable@DecalPrimitive@renderer@@|vfunc_01@CStaticDecalDrawable@DecalPrimitive@renderer@'
// bin: pc
// va: 0x0046D4C0
// unit: byte twin of xb 0x00051AD0 (renderer::DecalPrimitive::CStaticDecalDrawable::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::DecalPrimitive::CStaticDecalDrawable::vfunc_01 (0x00051AD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34(int, int);
};

extern "C" int DAT_00831684;

namespace renderer { namespace DecalPrimitive {

class CStaticDecalDrawable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void CStaticDecalDrawable::vfunc_01()
{
    ((Object*)DAT_00831684)->vfunc_34(*(int*)(m_Field04 + 12), m_Field08);
}

} }
