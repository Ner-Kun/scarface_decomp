// verify: python portal/verify.py reports/to_submit/pc_0066BE60.cpp --va 0x0066BE60 --bin pc --match 'vfunc_06@CharacterAnimationLayer@pure3d@@|vfunc_06@CharacterAnimationLayer@pure3d@'
// bin: pc
// va: 0x0066BE60
// what: Calls virtual method slot 9 on the embedded member object at +0x28.
// how: twin
// unit: byte twin of xb 0x002850C0 (pure3d::CharacterAnimationLayer::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field28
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
    void Call09() { vfunc_09(); }
};

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2);
    char m_pad04[0x24];
    Field28 m_Field28; // +0x28
};

void CharacterAnimationLayer::vfunc_06(int, int)
{
    m_Field28.Call09();
}

}
