// verify: python portal/verify.py reports/to_submit/pc_004A7FC0.cpp --va 0x004A7FC0 --bin pc --match 'vfunc_03@?$MetaAttribScalar@M@om@@|vfunc_03@?$MetaAttribScalar@Vfloat@@@om@|vfunc_03@?$MetaAttribScalar@Ufloat@@@om@'
// bin: pc
// va: 0x004A7FC0
// unit: byte twin of xb 0x00083960 (om::MetaAttribScalar<float>::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// om::MetaAttribScalar<float>::vfunc_03 (0x00083960, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    char m_pad18[0xC];
    int m_Field24; // +0x24
};
}

template <> void om::MetaAttribScalar<float>::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field14;
    *(int*)(a1 + m_Field14) = m_Field24;
}
