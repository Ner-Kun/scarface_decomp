// verify: python portal/verify.py reports/to_submit/pc_0058F370.cpp --va 0x0058F370 --bin pc --match '??0NISWeaponAttachAction@'
// bin: pc
// va: 0x0058F370
// what: Constructor of NISWeaponAttachAction: base fight action, then keeps and takes hold of the object given at +0x08.
// unit: NISWeaponAttachAction::NISWeaponAttachAction; the class names are the game's own type information (vtable 0x00749EFC)
// tool: claude-fable-5-2

// What +0x08 points at: its first virtual function takes hold of it.
class Class_0058F370_Held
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

class NISWeaponAttachAction : public ::FightAction
{
public:
    NISWeaponAttachAction(::Class_0058F370_Held* object, int a2);
    ::Class_0058F370_Held* m_Field08;      // +0x08
};

NISWeaponAttachAction::NISWeaponAttachAction(::Class_0058F370_Held* object, int a2)
{
    m_Field08 = 0;
    if (object)
    {
        m_Field08 = object;
        object->vfunc_00();
    }
}
