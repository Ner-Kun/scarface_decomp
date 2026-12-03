// verify: python portal/verify.py reports/to_submit/pc_0040FE70.cpp --va 0x0040FE70 --bin pc --match '??0?$Param'
// bin: pc
// va: 0x0040FE70
// what: Sets up one settable value of a AnimationSetLoadedCondition for the fight system's data: the common part from the first value given, then its own.
// unit: the constructor of fight::ParamString<AnimationSetLoadedCondition>; class names are the game's own type information (vtable 0x00730320)
// tool: claude-fable-5-2

namespace fight
{
class ParamValueString
{
public:
    ParamValueString(int a1);       // 0x00643850
    virtual void vfunc_00();
    int m_Field04;      // +0x04
};

template <class T0> class ParamString : public ParamValueString
{
public:
    ParamString(int a1, int a2, int a3);
    int m_Field08;      // +0x08
};
}

class AnimationSetLoadedCondition;

template <> fight::ParamString<AnimationSetLoadedCondition >::ParamString(int a1, int a2, int a3) : fight::ParamValueString(a1)
{
    m_Field08 = a3;
}
