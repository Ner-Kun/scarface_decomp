// verify: python portal/verify.py reports/to_submit/pc_0060CDD0.cpp --va 0x0060CDD0 --bin pc --match '??1StatePropWaterCollisionBehaviour@'
// bin: pc
// va: 0x0060CDD0
// what: StatePropWaterCollisionBehaviour destructor: puts back its vtable, then the StatePropBehaviour base destructor (0x004ACA00) runs.
// unit: the game's class StatePropWaterCollisionBehaviour (vtable 0x0075E3B8, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class StatePropBehaviour
{
public:
    virtual ~StatePropBehaviour();
};
class StatePropWaterCollisionBehaviour : public StatePropBehaviour
{
public:
    virtual ~StatePropWaterCollisionBehaviour();
};

StatePropWaterCollisionBehaviour::~StatePropWaterCollisionBehaviour()
{
}
