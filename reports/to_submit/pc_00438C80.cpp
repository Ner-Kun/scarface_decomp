// verify: python portal/verify.py reports/to_submit/pc_00438C80.cpp --va 0x00438C80 --bin pc --match '??1FEProjectObject@'
// bin: pc
// va: 0x00438C80
// what: FEProjectObject destructor: puts back its vtable, then the GameGroup base destructor (0x00441B90) runs.
// unit: the game's class FEProjectObject (vtable 0x00735C3C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameGroup
{
public:
    virtual ~GameGroup();
};
class FEProjectObject : public GameGroup
{
public:
    virtual ~FEProjectObject();
};

FEProjectObject::~FEProjectObject()
{
}
