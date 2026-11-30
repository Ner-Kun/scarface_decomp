// verify: python portal/verify.py reports/to_submit/pc_005BF990.cpp --va 0x005BF990 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VFightBettingHUD@@@@|vfunc_01@?$ConcreteClassRep@VFightBettingHUD@@@|vfunc_01@?$ConcreteClassRep@UFightBettingHUD@@@'
// bin: pc
// va: 0x005BF990
// what: Creates a new FightBettingHUD for the class system: allocates 568 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x001BC9D0 (ConcreteClassRep<FightBettingHUD>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<FightBettingHUD>::vfunc_01 (0x001BC9D0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005A0160(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class FightBettingHUD;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<FightBettingHUD>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(568, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005A0160(0, m_Field28);
    }
    return 0;
}
