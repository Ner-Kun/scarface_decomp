// verify: python portal/verify.py reports/to_submit/pc_0062B1E0.cpp --va 0x0062B1E0 --bin pc --match '??1VehicleFlappingCategoryProperties@'
// bin: pc
// va: 0x0062B1E0
// what: VehicleFlappingCategoryProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleFlappingCategoryProperties (vtable 0x00761C9C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleFlappingCategoryProperties : public ScriptObject
{
public:
    virtual ~VehicleFlappingCategoryProperties();
};

VehicleFlappingCategoryProperties::~VehicleFlappingCategoryProperties()
{
}
