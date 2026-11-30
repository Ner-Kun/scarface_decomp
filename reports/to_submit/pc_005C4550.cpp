// verify: python portal/verify.py reports/to_submit/pc_005C4550.cpp --va 0x005C4550 --bin pc --match 'vfunc_04@ExoticsHUDMenuItem@ExoticsHUD2@@|vfunc_04@ExoticsHUDMenuItem@ExoticsHUD2@'
// bin: pc
// va: 0x005C4550
// what: Calls virtual method slot 1 on the embedded member object at +0x0C.
// how: twin
// unit: byte twin of xb 0x00197060 (ExoticsHUD2::ExoticsHUDMenuItem::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field0C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    void Call01() { vfunc_01(); }
};

namespace ExoticsHUD2 {

class ExoticsHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x8];
    Field0C m_Field0C; // +0x0C
};

void ExoticsHUDMenuItem::vfunc_04()
{
    m_Field0C.Call01();
}

}
