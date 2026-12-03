// verify: python portal/verify.py reports/to_submit/pc_0041E820.cpp --va 0x0041E820 --bin pc --match '??0?$Param'
// bin: pc
// va: 0x0041E820
// what: Sets up one settable value of a LocomotionAnimDataTrack for the fight system's data: the common part from the first value given, then its own.
// unit: the constructor of fight::ParamString<LocomotionAnimDataTrack>; class names are the game's own type information (vtable 0x00732328)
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

class LocomotionAnimDataTrack;

template <> fight::ParamString<LocomotionAnimDataTrack >::ParamString(int a1, int a2, int a3) : fight::ParamValueString(a1)
{
    m_Field08 = a3;
}
