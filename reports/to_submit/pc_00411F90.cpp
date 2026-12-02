// verify: python portal/verify.py reports/to_submit/pc_00411F90.cpp --va 0x00411F90 --bin pc --match '??0?$ConditionFactoryTemplate@VMeleeAttackDirectionCondition@@@fight'
// bin: pc
// va: 0x00411F90
// what: Constructor of fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition >: builds the base entity, sets its name from the argument (0x006683C0) and calls the shared empty function 0x005E1BB0.
// unit: fight::ConditionFactoryTemplate<T>::ConditionFactoryTemplate; the class names are the game's own type information (vtable 0x0073077C)
// tool: claude-fable-5-2

void __cdecl sub_005E1BB0();

namespace pure3d
{
// The entity's name key (+0x08).
struct Class_006683C0
{
    void sub_006683C0(const char* name);
    int m_Field00;
};

class Entity
{
public:
    Entity();                           // 0x006683F0
    virtual ~Entity();
    int m_Field04;                      // +0x04
    Class_006683C0 m_Field08;           // +0x08
};
}

namespace fight
{
class ConditionFactory : public ::pure3d::Entity
{
public:
    virtual ~ConditionFactory();        // 0x006435A0: this constructor's unwind function goes there
};
}

namespace fight
{
template <class T0> class ConditionFactoryTemplate : public ::fight::ConditionFactory
{
public:
    ConditionFactoryTemplate(const char* name);
};
}

class MeleeAttackDirectionCondition;

template <> fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition >::ConditionFactoryTemplate(const char* name)
{
    m_Field08.sub_006683C0(name);
    sub_005E1BB0();
}
