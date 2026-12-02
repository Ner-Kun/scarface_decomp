// verify: python portal/verify.py reports/to_submit/pc_00411D90.cpp --va 0x00411D90 --bin pc --match '??1?$'
// bin: pc
// va: 0x00411D90
// what: Destructor of fight::ConditionFactoryTemplate<WeaponGroupCondition>: calls the function 0x0040F690, then the destructor of its base fight::ConditionFactory.
// unit: fight::ConditionFactoryTemplate<T>::~ConditionFactoryTemplate; the class names are the game's own type information (vtable 0x00730734)
// tool: claude-fable-5-2

void __cdecl sub_0040F690();

namespace fight
{
class ConditionFactory
{
public:
    virtual ~ConditionFactory();        // 0x006435A0
};
}

namespace fight
{
template <class T> class ConditionFactoryTemplate : public ::fight::ConditionFactory
{
public:
    virtual ~ConditionFactoryTemplate();
};
}

class WeaponGroupCondition;

template <> fight::ConditionFactoryTemplate<WeaponGroupCondition>::~ConditionFactoryTemplate()
{
    sub_0040F690();
}
