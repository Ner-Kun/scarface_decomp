// verify: python portal/verify.py reports/to_submit/pc_0062A7D0.cpp --va 0x0062A7D0 --bin pc --match '??1VehicleMaterialProperties@'
// bin: pc
// va: 0x0062A7D0
// what: VehicleMaterialProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleMaterialProperties (vtable 0x007616E4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleMaterialProperties : public ScriptObject
{
public:
    virtual ~VehicleMaterialProperties();
};

VehicleMaterialProperties::~VehicleMaterialProperties()
{
}
