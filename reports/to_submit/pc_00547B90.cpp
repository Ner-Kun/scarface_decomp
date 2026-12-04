// verify: python portal/verify.py reports/to_submit/pc_00547B90.cpp --va 0x00547B90 --bin pc --match '??1RageModeGraphAnim@'
// bin: pc
// va: 0x00547B90
// what: RageModeGraphAnim destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class RageModeGraphAnim (vtable 0x00745CA4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class RageModeGraphAnim : public ScriptObject
{
public:
    virtual ~RageModeGraphAnim();
};

RageModeGraphAnim::~RageModeGraphAnim()
{
}
