// verify: python portal/verify.py reports/to_submit/pc_005AF710.cpp --va 0x005AF710 --bin pc --match '??1MiniHUDElement@'
// bin: pc
// va: 0x005AF710
// what: MiniHUDElement destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class MiniHUDElement (vtable 0x0074F914, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class MiniHUDElement : public ScriptObject
{
public:
    virtual ~MiniHUDElement();
};

MiniHUDElement::~MiniHUDElement()
{
}
