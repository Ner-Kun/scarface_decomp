// verify: python portal/verify.py reports/to_submit/pc_00645490.cpp --va 0x00645490 --bin pc --match '??0?$Param'
// bin: pc
// va: 0x00645490
// what: Sets up one settable value of a fight::EnterExitScriptTrack for the fight system's data: the common part from the first value given, then its own.
// unit: the constructor of fight::ParamString<fight::EnterExitScriptTrack>; class names are the game's own type information (vtable 0x00766730)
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

namespace fight { class EnterExitScriptTrack; }

template <> fight::ParamString<fight::EnterExitScriptTrack >::ParamString(int a1, int a2, int a3) : fight::ParamValueString(a1)
{
    m_Field08 = a3;
}
