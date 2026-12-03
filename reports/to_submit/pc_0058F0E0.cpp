// verify: python portal/verify.py reports/to_submit/pc_0058F0E0.cpp --va 0x0058F0E0 --bin pc --match '??0NISStatePropStateAction@'
// bin: pc
// va: 0x0058F0E0
// what: Constructor of NISStatePropStateAction: base fight action, then keeps and takes hold of the object given at +0x08.
// unit: NISStatePropStateAction::NISStatePropStateAction; the class names are the game's own type information (vtable 0x00749E7C)
// tool: claude-fable-5-2

// What +0x08 points at: its first virtual function takes hold of it.
class Class_0058F0E0_Held
{
public:
    virtual void vfunc_00();
};

class FightAction
{
public:
    FightAction();                  // 0x00434950
    virtual ~FightAction();         // 0x00434970: this constructor's unwind function goes there
    int m_Field04;                  // +0x04
};

class NISStatePropStateAction : public ::FightAction
{
public:
    NISStatePropStateAction(::Class_0058F0E0_Held* object, int a2);
    ::Class_0058F0E0_Held* m_Field08;      // +0x08
};

NISStatePropStateAction::NISStatePropStateAction(::Class_0058F0E0_Held* object, int a2)
{
    m_Field08 = 0;
    if (object)
    {
        m_Field08 = object;
        object->vfunc_00();
    }
}
