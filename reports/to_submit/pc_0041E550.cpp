// verify: python portal/verify.py reports/to_submit/pc_0041E550.cpp --va 0x0041E550 --bin pc --match 'vfunc_18@FightTrack@@|vfunc_18@FightTrack@'
// bin: pc
// va: 0x0041E550
// unit: same source as xb 0x000E7430 (FightTrack::vfunc_18): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FightTrack::vfunc_18 (Proto 0x000D6C30), which was matched first;
// its addresses and names were swapped for this function's.
// FightTrack::vfunc_18 (Proto 0x000E7430, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FightTrack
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
    virtual int vfunc_18(int a1);
};

int FightTrack::vfunc_18(int a1)
{
    *(int*)a1 = -0x10000;
    return a1;
}
