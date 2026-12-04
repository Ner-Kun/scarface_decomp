// verify: python portal/verify.py reports/to_submit/pc_0062B6D0.cpp --va 0x0062B6D0 --bin pc --match '??1VehicleZonePhysicsProperties@'
// bin: pc
// va: 0x0062B6D0
// what: VehicleZonePhysicsProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleZonePhysicsProperties (vtable 0x007620A4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleZonePhysicsProperties : public ScriptObject
{
public:
    virtual ~VehicleZonePhysicsProperties();
};

VehicleZonePhysicsProperties::~VehicleZonePhysicsProperties()
{
}
