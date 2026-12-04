// verify: python portal/verify.py reports/to_submit/pc_0060CCA0.cpp --va 0x0060CCA0 --bin pc --match '??1StatePropSnapToWaterTemplate@'
// bin: pc
// va: 0x0060CCA0
// what: StatePropSnapToWaterTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class StatePropSnapToWaterTemplate (vtable 0x0075E33C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class StatePropSnapToWaterTemplate : public Template
{
public:
    virtual ~StatePropSnapToWaterTemplate();
};

StatePropSnapToWaterTemplate::~StatePropSnapToWaterTemplate()
{
}
