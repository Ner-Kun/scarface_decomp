// verify: python portal/verify.py reports/to_submit/pc_00411250.cpp --va 0x00411250 --bin pc --match '??1?$'
// bin: pc
// va: 0x00411250
// what: Destructor of fight::ConditionFactoryTemplate<ConversationTypeCondition>: calls the shared empty function 0x005E1BB0, then the destructor of its base fight::ConditionFactory.
// unit: fight::ConditionFactoryTemplate<T>::~ConditionFactoryTemplate; the class names are the game's own type information (vtable 0x007305F0)
// tool: claude-fable-5-2

void __cdecl sub_005E1BB0();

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

class ConversationTypeCondition;

template <> fight::ConditionFactoryTemplate<ConversationTypeCondition>::~ConditionFactoryTemplate()
{
    sub_005E1BB0();
}
