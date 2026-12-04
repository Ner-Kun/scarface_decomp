// verify: python portal/verify.py reports/to_submit/pc_00447FB0.cpp --va 0x00447FB0 --bin pc --match '??1StreamedTemplate@'
// bin: pc
// va: 0x00447FB0
// what: StreamedTemplate destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class StreamedTemplate (vtable 0x007371F4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class StreamedTemplate : public ScriptObject
{
public:
    virtual ~StreamedTemplate();
};

StreamedTemplate::~StreamedTemplate()
{
}
