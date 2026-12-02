// verify: python portal/verify.py reports/to_submit/pc_0041A350.cpp --va 0x0041A350 --bin pc --match '??1ExecScriptFunctionAction'
// bin: pc
// va: 0x0041A350
// what: Destructor of ExecScriptFunctionAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: ExecScriptFunctionAction::~ExecScriptFunctionAction; the class names are the game's own type information (vtable 0x00731064)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_0041A350_Held
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class FightAction
{
public:
    virtual ~FightAction();        // 0x00434970
    int m_Field04;      // +0x04
};

class ExecScriptFunctionAction : public ::FightAction
{
public:
    virtual ~ExecScriptFunctionAction();
    ::Class_0041A350_Held* m_Field08;      // +0x08
};

ExecScriptFunctionAction::~ExecScriptFunctionAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
