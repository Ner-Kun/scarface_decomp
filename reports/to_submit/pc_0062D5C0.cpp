// verify: python portal/verify.py reports/to_submit/pc_0062D5C0.cpp --va 0x0062D5C0 --bin pc --match '??1VehicleExhaustProperties@'
// bin: pc
// va: 0x0062D5C0
// what: VehicleExhaustProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleExhaustProperties (vtable 0x00762854, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleExhaustProperties : public ScriptObject
{
public:
    virtual ~VehicleExhaustProperties();
};

VehicleExhaustProperties::~VehicleExhaustProperties()
{
}
