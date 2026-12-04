// verify: python portal/verify.py reports/to_submit/pc_0060D350.cpp --va 0x0060D350 --bin pc --match '??1VehicleWeaponStateProp@'
// bin: pc
// va: 0x0060D350
// what: VehicleWeaponStateProp destructor: puts back its 2 vtables (main part, the StatePropEngineListener part at +0xA8), then the WeaponStateProp base destructor (0x0060D570) runs.
// unit: the game's class VehicleWeaponStateProp (vtable 0x0075E3F4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class StatePropObject
{
public:
    virtual ~StatePropObject();
    char m_Data[0xA4];
};
struct StatePropEngineListener
{
public:
    virtual void vfunc_00();
};
class WeaponStateProp : public StatePropObject, public StatePropEngineListener
{
public:
    virtual ~WeaponStateProp();
};
class VehicleWeaponStateProp : public WeaponStateProp
{
public:
    virtual ~VehicleWeaponStateProp();
    virtual void vfunc_00();
};

VehicleWeaponStateProp::~VehicleWeaponStateProp()
{
}
