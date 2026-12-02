// verify: python portal/verify.py reports/to_submit/pc_0058F280.cpp --va 0x0058F280 --bin pc --match '??1NISCharacterVisibilityAction'
// bin: pc
// va: 0x0058F280
// what: Destructor of NISCharacterVisibilityAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISCharacterVisibilityAction::~NISCharacterVisibilityAction; the class names are the game's own type information (vtable 0x00749EBC)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_0058F280_Held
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

class NISCharacterVisibilityAction : public ::FightAction
{
public:
    virtual ~NISCharacterVisibilityAction();
    ::Class_0058F280_Held* m_Field08;      // +0x08
};

NISCharacterVisibilityAction::~NISCharacterVisibilityAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
