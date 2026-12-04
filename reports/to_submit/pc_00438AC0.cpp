// verify: python portal/verify.py reports/to_submit/pc_00438AC0.cpp --va 0x00438AC0 --bin pc --match '??1FEGroupObject@'
// bin: pc
// va: 0x00438AC0
// what: FEGroupObject destructor: puts back its vtable, then the GameGroup base destructor (0x00441B90) runs.
// unit: the game's class FEGroupObject (vtable 0x007359FC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameGroup
{
public:
    virtual ~GameGroup();
};
class FEGroupObject : public GameGroup
{
public:
    virtual ~FEGroupObject();
};

FEGroupObject::~FEGroupObject()
{
}
