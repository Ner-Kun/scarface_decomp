// verify: python portal/verify.py reports/to_submit/pc_006346D0.cpp --va 0x006346D0 --bin pc --match 'vfunc_10@ActiveHelicopterObject@@|vfunc_10@ActiveHelicopterObject@'
// bin: pc
// va: 0x006346D0
// unit: byte twin of xb 0x002156C0 (ActiveHelicopterObject::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveHelicopterObject::vfunc_10 (0x002156C0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DC860();
};

class ActiveHelicopterObject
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
};

void ActiveHelicopterObject::vfunc_10()
{
    ((Object*)(int)this + 1640)->sub_004DC860();
}
