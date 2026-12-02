// verify: python portal/verify.py reports/to_submit/pc_004194F0.cpp --va 0x004194F0 --bin pc --match '??1LayeredAnimationAction'
// bin: pc
// va: 0x004194F0
// what: Destructor of LayeredAnimationAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: LayeredAnimationAction::~LayeredAnimationAction; the class names are the game's own type information (vtable 0x00730FA4)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_004194F0_Held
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

class LayeredAnimationAction : public ::FightAction
{
public:
    virtual ~LayeredAnimationAction();
    ::Class_004194F0_Held* m_Field08;      // +0x08
};

LayeredAnimationAction::~LayeredAnimationAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
