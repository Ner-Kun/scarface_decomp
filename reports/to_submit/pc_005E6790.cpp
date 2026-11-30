// verify: python portal/verify.py reports/to_submit/pc_005E6790.cpp --va 0x005E6790 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VPauseMenuPageRewards@@@@|vfunc_01@?$ConcreteClassRep@VPauseMenuPageRewards@@@|vfunc_01@?$ConcreteClassRep@UPauseMenuPageRewards@@@'
// bin: pc
// va: 0x005E6790
// what: Creates a new PauseMenuPageRewards for the class system: allocates 140 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001CE240 (ConcreteClassRep<PauseMenuPageRewards>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<AITask_AvoidIncomingCar>::vfunc_01 (0x0011B4D0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<PauseMenuPageRewards>::vfunc_01 (0x001CE240, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005E47D0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class PauseMenuPageRewards;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<PauseMenuPageRewards>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(140, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005E47D0(0, m_Field28);
    }
    return 0;
}
