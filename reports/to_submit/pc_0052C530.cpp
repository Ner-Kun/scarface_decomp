// verify: python portal/verify.py reports/to_submit/pc_0052C530.cpp --va 0x0052C530 --bin pc --match 'vfunc_04@AIActionCustomLogicalEffect@@|vfunc_04@AIActionCustomLogicalEffect@'
// bin: pc
// va: 0x0052C530
// unit: byte twin of xb 0x00120920 (AIActionCustomLogicalEffect::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionCustomLogicalEffect::vfunc_04 (0x00120920, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_00401260(void);

class AIActionCustomLogicalEffect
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
};

void AIActionCustomLogicalEffect::vfunc_04()
{
    if (sub_00401260()) {
        vfunc_07();
        return;
    }
}
