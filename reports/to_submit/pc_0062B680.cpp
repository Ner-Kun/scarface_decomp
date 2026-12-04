// verify: python portal/verify.py reports/to_submit/pc_0062B680.cpp --va 0x0062B680 --bin pc --match '??1VehicleZoneDamageProperties@'
// bin: pc
// va: 0x0062B680
// what: VehicleZoneDamageProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleZoneDamageProperties (vtable 0x00761FB4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleZoneDamageProperties : public ScriptObject
{
public:
    virtual ~VehicleZoneDamageProperties();
};

VehicleZoneDamageProperties::~VehicleZoneDamageProperties()
{
}
