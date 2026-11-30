// verify: python portal/verify.py reports/to_submit/pc_0042A210.cpp --va 0x0042A210 --bin pc --match 'vfunc_01@VehiclePickupCollisionBroker@@|vfunc_01@VehiclePickupCollisionBroker@'
// bin: pc
// va: 0x0042A210
// unit: byte twin of xb 0x0001C010 (VehiclePickupCollisionBroker::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VehiclePickupCollisionBroker::vfunc_01 (0x0001C010, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004D1690();
};

class VehiclePickupCollisionBroker
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int VehiclePickupCollisionBroker::vfunc_01(int a1)
{
    int r_eax;

    r_eax = 0;
    if (*(int*)(a1 + 20)) {
        r_eax = ((Object*)*(int*)(a1 + 20))->sub_004D1690();
    }
    return r_eax;
}
