// verify: python portal/verify.py reports/to_submit/pc_0062D4D0.cpp --va 0x0062D4D0 --bin pc --match '??1VehicleDamageScaleProperties@'
// bin: pc
// va: 0x0062D4D0
// what: VehicleDamageScaleProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleDamageScaleProperties (vtable 0x00762674, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleDamageScaleProperties : public ScriptObject
{
public:
    virtual ~VehicleDamageScaleProperties();
};

VehicleDamageScaleProperties::~VehicleDamageScaleProperties()
{
}
