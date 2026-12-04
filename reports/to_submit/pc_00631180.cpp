// verify: python portal/verify.py reports/to_submit/pc_00631180.cpp --va 0x00631180 --bin pc --match '??1TimerObject@'
// bin: pc
// va: 0x00631180
// what: TimerObject destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class TimerObject (vtable 0x007636BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class TimerObject : public ScriptObject
{
public:
    virtual ~TimerObject();
};

TimerObject::~TimerObject()
{
}
