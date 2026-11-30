// verify: python portal/verify.py reports/to_submit/pc_0041AC20.cpp --va 0x0041AC20 --bin pc --match 'vfunc_08@TargetAnimationAction@@|vfunc_08@TargetAnimationAction@'
// bin: pc
// va: 0x0041AC20
// unit: byte twin of xb 0x000E6710 (TargetAnimationAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as TargetAnimationAction::vfunc_07 (Proto 0x000D42D0), which was matched first;
// its addresses and names were swapped for this function's.
// TargetAnimationAction::vfunc_08 (Proto 0x000E6710, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    bool sub_0041F610();
};

struct Field0C
{
    void sub_0040AA80();
};

struct Field14
{
    void sub_0066BEE0(int, int);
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
    virtual void vfunc_07();
    virtual void vfunc_08();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x4];
    Field14* m_Field14; // +0x14
};

void TargetAnimationAction::vfunc_08()
{
    m_Field14->sub_0066BEE0(0, 0);
    if (m_Field08->sub_0041F610()) {
        m_Field0C->sub_0040AA80();
        return;
    }
}
