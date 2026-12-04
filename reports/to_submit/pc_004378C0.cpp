// verify: python portal/verify.py reports/to_submit/pc_004378C0.cpp --va 0x004378C0 --bin pc --match '??1FEObject@'
// bin: pc
// va: 0x004378C0
// what: FEObject destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class FEObject (vtable 0x007355BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class FEObject : public ScriptObject
{
public:
    virtual ~FEObject();
};

FEObject::~FEObject()
{
}
