// verify: python portal/verify.py reports/to_submit/pc_0057C680.cpp --va 0x0057C680 --bin pc --match 'vfunc_13@ScriptCharacter@@|vfunc_13@ScriptCharacter@'
// bin: pc
// va: 0x0057C680
// unit: byte twin of xb 0x0016E130 (ScriptCharacter::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ScriptCharacter::vfunc_13 (0x0016E130, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051DCB0(int);
};

extern "C" int DAT_00823A20;
extern "C" void __cdecl sub_00577F20(void);

class ScriptCharacter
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
};

void ScriptCharacter::vfunc_13()
{
    sub_00577F20();
    ((Object*)DAT_00823A20)->sub_0051DCB0((int)this);
}
