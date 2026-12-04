// verify: python portal/verify.py reports/to_submit/pc_0062D5E0.cpp --va 0x0062D5E0 --bin pc --match '??1VehicleSeveredPartEffectProperties@'
// bin: pc
// va: 0x0062D5E0
// what: VehicleSeveredPartEffectProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleSeveredPartEffectProperties (vtable 0x007628CC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleSeveredPartEffectProperties : public ScriptObject
{
public:
    virtual ~VehicleSeveredPartEffectProperties();
};

VehicleSeveredPartEffectProperties::~VehicleSeveredPartEffectProperties()
{
}
