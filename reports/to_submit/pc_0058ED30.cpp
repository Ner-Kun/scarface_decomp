// verify: python portal/verify.py reports/to_submit/pc_0058ED30.cpp --va 0x0058ED30 --bin pc --match '??0NISCharacterEffectAction@'
// bin: pc
// va: 0x0058ED30
// what: Constructor of NISCharacterEffectAction: base fight action, then keeps and takes hold of the object given at +0x08.
// unit: NISCharacterEffectAction::NISCharacterEffectAction; the class names are the game's own type information (vtable 0x00749DB4)
// tool: claude-fable-5-2

// What +0x08 points at: its first virtual function takes hold of it.
class Class_0058ED30_Held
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

class NISCharacterEffectAction : public ::FightAction
{
public:
    NISCharacterEffectAction(::Class_0058ED30_Held* object, int a2);
    ::Class_0058ED30_Held* m_Field08;      // +0x08
};

NISCharacterEffectAction::NISCharacterEffectAction(::Class_0058ED30_Held* object, int a2)
{
    m_Field08 = 0;
    if (object)
    {
        m_Field08 = object;
        object->vfunc_00();
    }
}
