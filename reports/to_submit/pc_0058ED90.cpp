// verify: python portal/verify.py reports/to_submit/pc_0058ED90.cpp --va 0x0058ED90 --bin pc --match '??1NISCharacterEffectAction'
// bin: pc
// va: 0x0058ED90
// what: Destructor of NISCharacterEffectAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISCharacterEffectAction::~NISCharacterEffectAction; the class names are the game's own type information (vtable 0x00749DB4)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_0058ED90_Held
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

class NISCharacterEffectAction : public ::FightAction
{
public:
    virtual ~NISCharacterEffectAction();
    ::Class_0058ED90_Held* m_Field08;      // +0x08
};

NISCharacterEffectAction::~NISCharacterEffectAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
