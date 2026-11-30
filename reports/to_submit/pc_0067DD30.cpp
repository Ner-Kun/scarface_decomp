// verify: python portal/verify.py reports/to_submit/pc_0067DD30.cpp --va 0x0067DD30 --bin pc --match 'vfunc_15@AnimationRetargetingAction@@|vfunc_15@AnimationRetargetingAction@'
// bin: pc
// va: 0x0067DD30
// unit: byte twin of xb 0x000E2BD0 (AnimationRetargetingAction::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ExitConditionAction::vfunc_14 (Proto 0x00210F80), which was matched first;
// its addresses and names were swapped for this function's.
// AnimationRetargetingAction::vfunc_15 (Proto 0x000E2BD0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual int vfunc_15(int a1);
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

int AnimationRetargetingAction::vfunc_15(int a1)
{
    m_Field1C = a1;
    return a1;
}
