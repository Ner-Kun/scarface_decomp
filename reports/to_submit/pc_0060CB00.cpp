// verify: python portal/verify.py reports/to_submit/pc_0060CB00.cpp --va 0x0060CB00 --bin pc --match '??1StatePropWaterCollisionTemplate@'
// bin: pc
// va: 0x0060CB00
// what: StatePropWaterCollisionTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class StatePropWaterCollisionTemplate (vtable 0x0075E224, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class StatePropWaterCollisionTemplate : public Template
{
public:
    virtual ~StatePropWaterCollisionTemplate();
};

StatePropWaterCollisionTemplate::~StatePropWaterCollisionTemplate()
{
}
