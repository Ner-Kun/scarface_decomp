// verify: python portal/verify.py reports/to_submit/pc_00632280.cpp --va 0x00632280 --bin pc --match 'vfunc_10@ActiveAirplaneObject@@|vfunc_10@ActiveAirplaneObject@'
// bin: pc
// va: 0x00632280
// unit: same source as xb 0x00213440 (ActiveAirplaneObject::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveAirplaneObject::vfunc_10 (0x00213440, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C33D0();
};

class ActiveAirplaneObject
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

void ActiveAirplaneObject::vfunc_10()
{
    ((Object*)(int)this + 1656)->sub_004C33D0();
}
