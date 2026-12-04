// verify: python portal/verify.py reports/to_submit/pc_00558FF0.cpp --va 0x00558FF0 --bin pc --match '??1VehicleAI@'
// bin: pc
// va: 0x00558FF0
// what: VehicleAI destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleAI (vtable 0x0074688C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleAI : public ScriptObject
{
public:
    virtual ~VehicleAI();
};

VehicleAI::~VehicleAI()
{
}
