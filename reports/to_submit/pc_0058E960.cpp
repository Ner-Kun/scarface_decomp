// verify: python portal/verify.py reports/to_submit/pc_0058E960.cpp --va 0x0058E960 --bin pc --match '??1NISCharacterDamageAction'
// bin: pc
// va: 0x0058E960
// what: Destructor of NISCharacterDamageAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISCharacterDamageAction::~NISCharacterDamageAction; the class names are the game's own type information (vtable 0x00749CF4)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_0058E960_Held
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

class NISCharacterDamageAction : public ::FightAction
{
public:
    virtual ~NISCharacterDamageAction();
    ::Class_0058E960_Held* m_Field08;      // +0x08
};

NISCharacterDamageAction::~NISCharacterDamageAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
