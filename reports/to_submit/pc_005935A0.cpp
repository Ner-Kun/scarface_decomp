// verify: python portal/verify.py reports/to_submit/pc_005935A0.cpp --va 0x005935A0 --bin pc --match '??0?$Param'
// bin: pc
// va: 0x005935A0
// what: Sets up one settable value of a WeaponCondition for the fight system's data: the common part from the first value given, then its own.
// unit: the constructor of fight::ParamEnumConstList<WeaponCondition>; class names are the game's own type information (vtable 0x0074A5CC)
// tool: claude-fable-5-2

namespace fight
{
class ParamValueEnum
{
public:
    ParamValueEnum(int a1);       // 0x00643930
    virtual void vfunc_00();
    int m_Field04;      // +0x04
};

template <class T0> class ParamEnumConstList : public ParamValueEnum
{
public:
    ParamEnumConstList(int a1, int a2, int a3, int a4, int a5);
    int m_Field08;      // +0x08
    int m_Field0C;      // +0x0C
    int m_Field10;      // +0x10
};
}

class WeaponCondition;

template <> fight::ParamEnumConstList<WeaponCondition >::ParamEnumConstList(int a1, int a2, int a3, int a4, int a5) : fight::ParamValueEnum(a1)
{
    m_Field08 = a2;
    m_Field0C = a3;
    m_Field10 = a5;
}
