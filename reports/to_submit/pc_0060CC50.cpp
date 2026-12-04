// verify: python portal/verify.py reports/to_submit/pc_0060CC50.cpp --va 0x0060CC50 --bin pc --match '??1StatePropSnapToWaterBehaviour@'
// bin: pc
// va: 0x0060CC50
// what: StatePropSnapToWaterBehaviour destructor: puts back its vtable, then the StatePropBehaviour base destructor (0x004ACA00) runs.
// unit: the game's class StatePropSnapToWaterBehaviour (vtable 0x0075E320, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class StatePropBehaviour
{
public:
    virtual ~StatePropBehaviour();
};
class StatePropSnapToWaterBehaviour : public StatePropBehaviour
{
public:
    virtual ~StatePropSnapToWaterBehaviour();
};

StatePropSnapToWaterBehaviour::~StatePropSnapToWaterBehaviour()
{
}
