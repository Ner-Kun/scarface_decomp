// verify: python portal/verify.py reports/to_submit/pc_0064F920.cpp --va 0x0064F920 --bin pc --match 'vfunc_31@?$FightActionController@VEnterExitScriptTrack@fight@@@FightTree@@|vfunc_31@?$FightActionController@'
// bin: pc
// va: 0x0064F920
// what: FightTree::FightActionController<fight::EnterExitScriptTrack>: Does nothing (an empty function, e.g. a base-class default).
// how: twin
// unit: byte twin of xb 0x001E0B70 (FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_31): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_31 (0x001E0B70, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace fight { class EnterExitScriptTrack; }

namespace FightTree { 
template <class T0> class FightActionController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31(int a1, int a2);
};
}

template <> void FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_31(int a1, int a2)
{
}
