// verify: python portal/verify.py reports/to_submit/pc_00632B10.cpp --va 0x00632B10 --bin pc --match 'vfunc_10@ActiveWheeledVehicleObject@@|vfunc_10@ActiveWheeledVehicleObject@'
// bin: pc
// va: 0x00632B10
// unit: byte twin of xb 0x00213BF0 (ActiveWheeledVehicleObject::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveWheeledVehicleObject::vfunc_10 (0x00213BF0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E6470();
};

class ActiveWheeledVehicleObject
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

void ActiveWheeledVehicleObject::vfunc_10()
{
    ((Object*)(int)this + 1668)->sub_004E6470();
}
