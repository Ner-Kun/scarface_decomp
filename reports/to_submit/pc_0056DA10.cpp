// verify: python portal/verify.py reports/to_submit/pc_0056DA10.cpp --va 0x0056DA10 --bin pc --match '??1AnimationLoaderObject@'
// bin: pc
// va: 0x0056DA10
// what: AnimationLoaderObject destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class AnimationLoaderObject (vtable 0x007476CC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class AnimationLoaderObject : public ScriptObject
{
public:
    virtual ~AnimationLoaderObject();
};

AnimationLoaderObject::~AnimationLoaderObject()
{
}
