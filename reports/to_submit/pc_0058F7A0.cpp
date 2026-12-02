// verify: python portal/verify.py reports/to_submit/pc_0058F7A0.cpp --va 0x0058F7A0 --bin pc --match '??1NISRenderableAction'
// bin: pc
// va: 0x0058F7A0
// what: Destructor of NISRenderableAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISRenderableAction::~NISRenderableAction; the class names are the game's own type information (vtable 0x00749F7C)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_0058F7A0_Held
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

class NISRenderableAction : public ::FightAction
{
public:
    virtual ~NISRenderableAction();
    ::Class_0058F7A0_Held* m_Field08;      // +0x08
};

NISRenderableAction::~NISRenderableAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
