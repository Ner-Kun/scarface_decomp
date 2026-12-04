// verify: python portal/verify.py reports/to_submit/pc_0062D1A0.cpp --va 0x0062D1A0 --bin pc --match '??1VehicleControllerTemplate@'
// bin: pc
// va: 0x0062D1A0
// what: VehicleControllerTemplate destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleControllerTemplate (vtable 0x007623A4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleControllerTemplate : public ScriptObject
{
public:
    virtual ~VehicleControllerTemplate();
};

VehicleControllerTemplate::~VehicleControllerTemplate()
{
}
