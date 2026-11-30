// verify: python portal/verify.py reports/to_submit/pc_005B9CE0.cpp --va 0x005B9CE0 --bin pc --match 'vfunc_04@GenericWeaponHUDMenuItem@GenericWeaponHUD@@|vfunc_04@GenericWeaponHUDMenuItem@GenericWeaponHUD@'
// bin: pc
// va: 0x005B9CE0
// what: Calls virtual method slot 0 on the embedded member object at +0x5C.
// how: twin
// unit: byte twin of xb 0x001B7070 (GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field5C
{
    virtual void vfunc_00();
    void Call00() { vfunc_00(); }
};

namespace GenericWeaponHUD {

class GenericWeaponHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x58];
    Field5C m_Field5C; // +0x5C
};

void GenericWeaponHUDMenuItem::vfunc_04()
{
    m_Field5C.Call00();
}

}
