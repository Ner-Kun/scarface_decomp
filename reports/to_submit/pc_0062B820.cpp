// verify: python portal/verify.py reports/to_submit/pc_0062B820.cpp --va 0x0062B820 --bin pc --match '??1VehicleZoneEffectProperties@'
// bin: pc
// va: 0x0062B820
// what: VehicleZoneEffectProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleZoneEffectProperties (vtable 0x00762314, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleZoneEffectProperties : public ScriptObject
{
public:
    virtual ~VehicleZoneEffectProperties();
};

VehicleZoneEffectProperties::~VehicleZoneEffectProperties()
{
}
