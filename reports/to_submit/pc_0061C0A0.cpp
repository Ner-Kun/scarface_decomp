// verify: python portal/verify.py reports/to_submit/pc_0061C0A0.cpp --va 0x0061C0A0 --bin pc --match '??1BoatPhysicsTemplate@'
// bin: pc
// va: 0x0061C0A0
// what: BoatPhysicsTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class BoatPhysicsTemplate (vtable 0x0075FFC4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class BoatPhysicsTemplate : public Template
{
public:
    virtual ~BoatPhysicsTemplate();
};

BoatPhysicsTemplate::~BoatPhysicsTemplate()
{
}
