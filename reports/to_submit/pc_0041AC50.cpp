// verify: python portal/verify.py reports/to_submit/pc_0041AC50.cpp --va 0x0041AC50 --bin pc --match 'vfunc_06@TargetAnimationAction@@|vfunc_06@TargetAnimationAction@'
// bin: pc
// va: 0x0041AC50
// unit: byte twin of xb 0x000E6740 (TargetAnimationAction::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// TargetAnimationAction::vfunc_06 (0x000E6740, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    void sub_0041B430();
};

class TargetAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x14];
    Field18* m_Field18; // +0x18
};

void TargetAnimationAction::vfunc_06()
{
    m_Field18->sub_0041B430();
}
