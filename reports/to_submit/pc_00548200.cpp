// verify: python portal/verify.py reports/to_submit/pc_00548200.cpp --va 0x00548200 --bin pc --match '??1BoatAIBehaviour@'
// bin: pc
// va: 0x00548200
// what: BoatAIBehaviour destructor: puts back its vtable, then the VehicleAI base destructor (0x00558FF0) runs.
// unit: the game's class BoatAIBehaviour (vtable 0x00745E34, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleAI
{
public:
    virtual ~VehicleAI();
};
class BoatAIBehaviour : public VehicleAI
{
public:
    virtual ~BoatAIBehaviour();
};

BoatAIBehaviour::~BoatAIBehaviour()
{
}
