// verify: python portal/verify.py reports/to_submit/pc_0062B6B0.cpp --va 0x0062B6B0 --bin pc --match '??1VehicleZoneDamagePropertiesCollection@'
// bin: pc
// va: 0x0062B6B0
// what: VehicleZoneDamagePropertiesCollection destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleZoneDamagePropertiesCollection (vtable 0x0076202C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleZoneDamagePropertiesCollection : public ScriptObject
{
public:
    virtual ~VehicleZoneDamagePropertiesCollection();
};

VehicleZoneDamagePropertiesCollection::~VehicleZoneDamagePropertiesCollection()
{
}
