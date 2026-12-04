// verify: python portal/verify.py reports/to_submit/pc_0062A870.cpp --va 0x0062A870 --bin pc --match '??1VehicleSimpleThrustProperties@'
// bin: pc
// va: 0x0062A870
// what: VehicleSimpleThrustProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleSimpleThrustProperties (vtable 0x0076175C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleSimpleThrustProperties : public ScriptObject
{
public:
    virtual ~VehicleSimpleThrustProperties();
};

VehicleSimpleThrustProperties::~VehicleSimpleThrustProperties()
{
}
