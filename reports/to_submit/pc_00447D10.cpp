// verify: python portal/verify.py reports/to_submit/pc_00447D10.cpp --va 0x00447D10 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VScriptObject@@@@|vfunc_02@?$ConcreteClassRep@VScriptObject@@@|vfunc_02@?$ConcreteClassRep@UScriptObject@@@'
// bin: pc
// va: 0x00447D10
// unit: byte twin of xb 0x0002E4F0 (ConcreteClassRep<ScriptObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<ScriptObject>::vfunc_02 (0x0002E4F0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080F404;
extern "C" void __cdecl sub_00447B10(void);

class ScriptObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ScriptObject>::vfunc_02()
{
    DAT_0080F404 = 0;
    sub_00447B10();
}
