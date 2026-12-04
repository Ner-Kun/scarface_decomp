// verify: python portal/verify.py reports/to_submit/pc_00619F60.cpp --va 0x00619F60 --bin pc --match '??1Template@'
// bin: pc
// va: 0x00619F60
// what: Template destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class Template (vtable 0x0073716C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class Template : public ScriptObject
{
public:
    virtual ~Template();
};

Template::~Template()
{
}
