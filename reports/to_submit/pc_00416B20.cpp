// verify: python portal/verify.py reports/to_submit/pc_00416B20.cpp --va 0x00416B20 --bin pc --match 'vfunc_08@AnimationRetargetingAction@@|vfunc_08@AnimationRetargetingAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00416B20
// unit: same source as xb 0x000E2BA0 (AnimationRetargetingAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AnimationRetargetingAction::vfunc_08 (0x000E2BA0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00402E60(int);
    int sub_004049E0(int);
};

class AnimationRetargetingAction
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
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x2C];
    int m_Field3C; // +0x3C
    char m_pad40[0x20];
    int m_Field60; // +0x60
    char m_pad64[0x9];
    bool m_Field6D; // +0x6D
    char m_pad6E[0x1];
    bool m_Field6F; // +0x6F
};

void AnimationRetargetingAction::vfunc_08()
{
    int r_eax;

    r_eax = m_Field6D;
    if ((unsigned char)r_eax) {
        r_eax = (int)(&m_Field3C);
        m_Field0C->sub_00402E60((int)(&m_Field3C));
    }
    r_eax = m_Field6F;
    if ((unsigned char)r_eax) {
        r_eax = m_Field0C->sub_004049E0((int)(&m_Field60));
    }
}
