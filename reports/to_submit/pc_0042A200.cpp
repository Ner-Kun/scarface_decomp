// verify: python portal/verify.py reports/to_submit/pc_0042A200.cpp --va 0x0042A200 --bin pc --match 'vfunc_01@PickupCollisionBroker@@|vfunc_01@PickupCollisionBroker@'
// bin: pc
// va: 0x0042A200
// unit: byte twin of xb 0x0001C000 (PickupCollisionBroker::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PickupCollisionBroker::vfunc_01 (0x0001C000, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class PickupCollisionBroker
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int PickupCollisionBroker::vfunc_01(int a1)
{
    return *(int*)(a1 + 20);
}
