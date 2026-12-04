// verify: python portal/verify.py reports/to_submit/pc_0060CAE0.cpp --va 0x0060CAE0 --bin pc --match '??1StatePropDragBehaviour@'
// bin: pc
// va: 0x0060CAE0
// what: StatePropDragBehaviour destructor: puts back its vtable, then the StatePropBehaviour base destructor (0x004ACA00) runs.
// unit: the game's class StatePropDragBehaviour (vtable 0x0075E20C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class StatePropBehaviour
{
public:
    virtual ~StatePropBehaviour();
};
class StatePropDragBehaviour : public StatePropBehaviour
{
public:
    virtual ~StatePropDragBehaviour();
};

StatePropDragBehaviour::~StatePropDragBehaviour()
{
}
