// verify: python portal/verify.py reports/to_submit/pc_005913D0.cpp --va 0x005913D0 --bin pc --match '??1NISScriptFunctionCallAction'
// bin: pc
// va: 0x005913D0
// what: Destructor of NISScriptFunctionCallAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISScriptFunctionCallAction::~NISScriptFunctionCallAction; the class names are the game's own type information (vtable 0x0074A284)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_005913D0_Held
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

class NISScriptFunctionCallAction : public ::FightAction
{
public:
    virtual ~NISScriptFunctionCallAction();
    ::Class_005913D0_Held* m_Field08;      // +0x08
};

NISScriptFunctionCallAction::~NISScriptFunctionCallAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
