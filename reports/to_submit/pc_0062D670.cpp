// verify: python portal/verify.py reports/to_submit/pc_0062D670.cpp --va 0x0062D670 --bin pc --match '??1VehicleDirtAccumulationProperties@'
// bin: pc
// va: 0x0062D670
// what: VehicleDirtAccumulationProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleDirtAccumulationProperties (vtable 0x00762944, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleDirtAccumulationProperties : public ScriptObject
{
public:
    virtual ~VehicleDirtAccumulationProperties();
};

VehicleDirtAccumulationProperties::~VehicleDirtAccumulationProperties()
{
}
