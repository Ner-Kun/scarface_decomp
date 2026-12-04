// verify: python portal/verify.py reports/to_submit/pc_0062D550.cpp --va 0x0062D550 --bin pc --match '??1VehicleCollisionImpulseScaleProperties@'
// bin: pc
// va: 0x0062D550
// what: VehicleCollisionImpulseScaleProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleCollisionImpulseScaleProperties (vtable 0x007626EC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleCollisionImpulseScaleProperties : public ScriptObject
{
public:
    virtual ~VehicleCollisionImpulseScaleProperties();
};

VehicleCollisionImpulseScaleProperties::~VehicleCollisionImpulseScaleProperties()
{
}
