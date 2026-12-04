// verify: python portal/verify.py reports/to_submit/pc_0062B200.cpp --va 0x0062B200 --bin pc --match '??1VehicleFlappingJointProperties@'
// bin: pc
// va: 0x0062B200
// what: VehicleFlappingJointProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleFlappingJointProperties (vtable 0x00761D14, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleFlappingJointProperties : public ScriptObject
{
public:
    virtual ~VehicleFlappingJointProperties();
};

VehicleFlappingJointProperties::~VehicleFlappingJointProperties()
{
}
