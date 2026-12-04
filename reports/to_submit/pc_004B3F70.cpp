// verify: python portal/verify.py reports/to_submit/pc_004B3F70.cpp --va 0x004B3F70 --bin pc --match '??1PropAttachToObjectBehaviour@'
// bin: pc
// va: 0x004B3F70
// what: PropAttachToObjectBehaviour destructor: puts back its vtable, then the StatePropBehaviour base destructor (0x004ACA00) runs.
// unit: the game's class PropAttachToObjectBehaviour (vtable 0x0073BCD8, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class StatePropBehaviour
{
public:
    virtual ~StatePropBehaviour();
};
class PropAttachToObjectBehaviour : public StatePropBehaviour
{
public:
    virtual ~PropAttachToObjectBehaviour();
};

PropAttachToObjectBehaviour::~PropAttachToObjectBehaviour()
{
}
