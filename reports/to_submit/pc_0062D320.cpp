// verify: python portal/verify.py reports/to_submit/pc_0062D320.cpp --va 0x0062D320 --bin pc --match '??1VehicleParticleTriggerProperties@'
// bin: pc
// va: 0x0062D320
// what: VehicleParticleTriggerProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleParticleTriggerProperties (vtable 0x0076250C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleParticleTriggerProperties : public ScriptObject
{
public:
    virtual ~VehicleParticleTriggerProperties();
};

VehicleParticleTriggerProperties::~VehicleParticleTriggerProperties()
{
}
