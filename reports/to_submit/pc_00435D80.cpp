// verify: python portal/verify.py reports/to_submit/pc_00435D80.cpp --va 0x00435D80 --bin pc --match 'vfunc_19@?$FightActionController@VEnterExitScriptTrack@fight@@@FightTree@@|vfunc_19@?$FightActionController@'
// bin: pc
// va: 0x00435D80
// unit: byte twin of xb 0x000226C0 (FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_19): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_19 (0x000226C0, 18 bytes)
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
    virtual int vfunc_19(int a1);
};
}

template <> int FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_19(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1) {
        r_eax = *(int*)a1;
        r_eax = ((int (__cdecl*)(void))*(int*)(r_eax + 16))();
    }
    return r_eax;
}
