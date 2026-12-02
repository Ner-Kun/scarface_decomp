// verify: python portal/verify.py reports/to_submit/pc_005915C0.cpp --va 0x005915C0 --bin pc --match '??1NISSwapModelAction'
// bin: pc
// va: 0x005915C0
// what: Destructor of NISSwapModelAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISSwapModelAction::~NISSwapModelAction; the class names are the game's own type information (vtable 0x0074A304)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_005915C0_Held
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

class NISSwapModelAction : public ::FightAction
{
public:
    virtual ~NISSwapModelAction();
    ::Class_005915C0_Held* m_Field08;      // +0x08
};

NISSwapModelAction::~NISSwapModelAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
