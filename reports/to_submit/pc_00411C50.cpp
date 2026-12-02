// verify: python portal/verify.py reports/to_submit/pc_00411C50.cpp --va 0x00411C50 --bin pc --match '??1?$'
// bin: pc
// va: 0x00411C50
// what: Destructor of fight::ConditionFactoryTemplate<DistanceToTargetCondition>: calls the function 0x0040F630, then the destructor of its base fight::ConditionFactory.
// unit: fight::ConditionFactoryTemplate<T>::~ConditionFactoryTemplate; the class names are the game's own type information (vtable 0x00730710)
// tool: claude-fable-5-2

void __cdecl sub_0040F630();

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

class DistanceToTargetCondition;

template <> fight::ConditionFactoryTemplate<DistanceToTargetCondition>::~ConditionFactoryTemplate()
{
    sub_0040F630();
}
