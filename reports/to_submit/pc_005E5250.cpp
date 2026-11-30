// verify: python portal/verify.py reports/to_submit/pc_005E5250.cpp --va 0x005E5250 --bin pc --match 'vfunc_04@PauseMenuPageCheatItem@PauseMenuPageRewards@@|vfunc_04@PauseMenuPageCheatItem@PauseMenuPageRewards@'
// bin: pc
// va: 0x005E5250
// what: Calls virtual method slot 0 on the embedded member object at +0x44.
// how: twin
// unit: byte twin of xb 0x001CD050 (PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field44
{
    virtual void vfunc_00();
    void Call00() { vfunc_00(); }
};

namespace PauseMenuPageRewards {

class PauseMenuPageCheatItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x40];
    Field44 m_Field44; // +0x44
};

void PauseMenuPageCheatItem::vfunc_04()
{
    m_Field44.Call00();
}

}
