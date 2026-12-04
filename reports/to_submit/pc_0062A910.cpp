// verify: python portal/verify.py reports/to_submit/pc_0062A910.cpp --va 0x0062A910 --bin pc --match '??1VehicleDestroyPhysicsProperties@'
// bin: pc
// va: 0x0062A910
// what: VehicleDestroyPhysicsProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleDestroyPhysicsProperties (vtable 0x007617D4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleDestroyPhysicsProperties : public ScriptObject
{
public:
    virtual ~VehicleDestroyPhysicsProperties();
};

VehicleDestroyPhysicsProperties::~VehicleDestroyPhysicsProperties()
{
}
