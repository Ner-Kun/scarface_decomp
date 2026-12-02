// verify: python portal/verify.py reports/to_submit/pc_004183F0.cpp --va 0x004183F0 --bin pc --match '??1DismemberAction'
// bin: pc
// va: 0x004183F0
// what: Destructor of DismemberAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: DismemberAction::~DismemberAction; the class names are the game's own type information (vtable 0x00730EB4)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_004183F0_Held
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

class DismemberAction : public ::FightAction
{
public:
    virtual ~DismemberAction();
    ::Class_004183F0_Held* m_Field08;      // +0x08
};

DismemberAction::~DismemberAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
