// verify: python portal/verify.py reports/to_submit/pc_0060CB90.cpp --va 0x0060CB90 --bin pc --match '??1StatePropDragTemplate@'
// bin: pc
// va: 0x0060CB90
// what: StatePropDragTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class StatePropDragTemplate (vtable 0x0075E2A4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class StatePropDragTemplate : public Template
{
public:
    virtual ~StatePropDragTemplate();
};

StatePropDragTemplate::~StatePropDragTemplate()
{
}
