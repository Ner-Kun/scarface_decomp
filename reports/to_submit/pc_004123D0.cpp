// verify: python portal/verify.py reports/to_submit/pc_004123D0.cpp --va 0x004123D0 --bin pc --match '??1?$'
// bin: pc
// va: 0x004123D0
// what: Destructor of fight::ConditionFactoryTemplate<SpeedCondition>: calls the function 0x0040F5D0, then the destructor of its base fight::ConditionFactory.
// unit: fight::ConditionFactoryTemplate<T>::~ConditionFactoryTemplate; the class names are the game's own type information (vtable 0x007307E8)
// tool: claude-fable-5-2

void __cdecl sub_0040F5D0();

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

class SpeedCondition;

template <> fight::ConditionFactoryTemplate<SpeedCondition>::~ConditionFactoryTemplate()
{
    sub_0040F5D0();
}
