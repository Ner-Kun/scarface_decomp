// verify: python portal/verify.py reports/to_submit/pc_00609220.cpp --va 0x00609220 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleWeaponStateProp@@@@|vfunc_02@?$ConcreteClassRep@VVehicleWeaponStateProp@@@|vfunc_02@?$ConcreteClassRep@UVehicleWeaponStateProp@@@'
// bin: pc
// va: 0x00609220
// unit: byte twin of xb 0x001EE860 (ConcreteClassRep<VehicleWeaponStateProp>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionBehaviourTypeGroup>::vfunc_02 (0x00011400), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<VehicleWeaponStateProp>::vfunc_02 (0x001EE860, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082C5E8;
extern "C" int DAT_0082C5EC;
extern "C" char DAT_0082C650[];
extern "C" int DAT_0082C670;
extern "C" void __cdecl sub_00492600(int, int);

class VehicleWeaponStateProp;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleWeaponStateProp>::vfunc_02()
{
    sub_00492600(DAT_0082C670, DAT_0082C5E8);
    DAT_0082C5EC = (int)DAT_0082C650;
}
