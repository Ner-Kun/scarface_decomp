// verify: python portal/verify.py reports/to_submit/pc_00629F00.cpp --va 0x00629F00 --bin pc --match '??1VehicleTargetingLocatorProperties@'
// bin: pc
// va: 0x00629F00
// what: VehicleTargetingLocatorProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleTargetingLocatorProperties (vtable 0x007613F4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleTargetingLocatorProperties : public ScriptObject
{
public:
    virtual ~VehicleTargetingLocatorProperties();
};

VehicleTargetingLocatorProperties::~VehicleTargetingLocatorProperties()
{
}
