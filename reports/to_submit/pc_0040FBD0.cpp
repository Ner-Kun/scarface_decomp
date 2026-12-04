// verify: python portal/verify.py reports/to_submit/pc_0040FBD0.cpp --va 0x0040FBD0 --bin pc --match '??1IsWeaponRaised@'
// bin: pc
// va: 0x0040FBD0
// what: IsWeaponRaised destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class IsWeaponRaised (vtable 0x00730084, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class IsWeaponRaised : public Condition
{
public:
    virtual ~IsWeaponRaised();
};

IsWeaponRaised::~IsWeaponRaised()
{
}
