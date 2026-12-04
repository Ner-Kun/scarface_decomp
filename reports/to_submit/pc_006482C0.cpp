// verify: python portal/verify.py reports/to_submit/pc_006482C0.cpp --va 0x006482C0 --bin pc --match '??1Bank@'
// bin: pc
// va: 0x006482C0
// what: fight::Bank destructor: puts back its vtable, then the fight::Branch base destructor (0x00645880) runs.
// unit: the game's class fight::Bank (vtable 0x00766E0C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace fight {
class Branch
{
public:
    virtual ~Branch();
};
}
namespace fight {
class Bank : public fight::Branch
{
public:
    virtual ~Bank();
};

Bank::~Bank()
{
}
}
