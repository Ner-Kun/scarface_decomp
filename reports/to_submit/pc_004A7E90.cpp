// verify: python portal/verify.py reports/to_submit/pc_004A7E90.cpp --va 0x004A7E90 --bin pc --match 'vfunc_03@?$MetaAttribScalar@VString@om@@@om@@|vfunc_03@?$MetaAttribScalar@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A7E90
// unit: same source as xb 0x00083940 (om::MetaAttribScalar<om::String>::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// om::MetaAttribScalar<om::String>::vfunc_03 (0x00083940, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EB9D0(int);
};

namespace om { class String; }

namespace om { 
template <class T0> class MetaAttribScalar
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    char m_pad18[0x1C];
    int m_Field34; // +0x34
};
}

template <> void om::MetaAttribScalar<om::String>::vfunc_03(int a1)
{
    ((Object*)m_Field14 + a1)->sub_006EB9D0((int)(&m_Field34));
}
