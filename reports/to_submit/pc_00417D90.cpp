// verify: python portal/verify.py reports/to_submit/pc_00417D90.cpp --va 0x00417D90 --bin pc --match '??1BlendAction'
// bin: pc
// va: 0x00417D90
// what: Destructor of BlendAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: BlendAction::~BlendAction; the class names are the game's own type information (vtable 0x00730DBC)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_00417D90_Held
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

class BlendAction : public ::FightAction
{
public:
    virtual ~BlendAction();
    ::Class_00417D90_Held* m_Field08;      // +0x08
};

BlendAction::~BlendAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
