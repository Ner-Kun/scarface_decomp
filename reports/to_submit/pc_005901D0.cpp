// verify: python portal/verify.py reports/to_submit/pc_005901D0.cpp --va 0x005901D0 --bin pc --match '??1NISDriveWorldStreamerAction'
// bin: pc
// va: 0x005901D0
// what: Destructor of NISDriveWorldStreamerAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISDriveWorldStreamerAction::~NISDriveWorldStreamerAction; the class names are the game's own type information (vtable 0x0074A1E4)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_005901D0_Held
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

class NISDriveWorldStreamerAction : public ::FightAction
{
public:
    virtual ~NISDriveWorldStreamerAction();
    ::Class_005901D0_Held* m_Field08;      // +0x08
};

NISDriveWorldStreamerAction::~NISDriveWorldStreamerAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
