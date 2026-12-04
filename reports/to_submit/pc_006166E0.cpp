// verify: python portal/verify.py reports/to_submit/pc_006166E0.cpp --va 0x006166E0 --bin pc --match '??1MortarTemplate@'
// bin: pc
// va: 0x006166E0
// what: MortarTemplate destructor: puts back its vtable, then the StatePropTemplate base destructor (0x00630A70) runs.
// unit: the game's class MortarTemplate (vtable 0x0075F154, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class StatePropTemplate
{
public:
    virtual ~StatePropTemplate();
};
class MortarTemplate : public StatePropTemplate
{
public:
    virtual ~MortarTemplate();
};

MortarTemplate::~MortarTemplate()
{
}
