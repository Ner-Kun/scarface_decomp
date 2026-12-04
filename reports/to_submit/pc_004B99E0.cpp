// verify: python portal/verify.py reports/to_submit/pc_004B99E0.cpp --va 0x004B99E0 --bin pc --match '??1VarietyFile@'
// bin: pc
// va: 0x004B99E0
// what: VarietyFile destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VarietyFile (vtable 0x0073BF0C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VarietyFile : public ScriptObject
{
public:
    virtual ~VarietyFile();
};

VarietyFile::~VarietyFile()
{
}
