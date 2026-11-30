// verify: python portal/verify.py reports/to_submit/pc_006350B0.cpp --va 0x006350B0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VBoatObject@@@@|vfunc_01@?$ConcreteClassRep@VBoatObject@@@|vfunc_01@?$ConcreteClassRep@UBoatObject@@@'
// bin: pc
// va: 0x006350B0
// what: Creates a new BoatObject for the class system: allocates 240 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x00215E40 (ConcreteClassRep<BoatObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<AITask_WatchDangerSource>::vfunc_01 (0x0011B860), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<BoatObject>::vfunc_01 (0x00215E40, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00633C50(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class BoatObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<BoatObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(240, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00633C50(0, m_Field28);
    }
    return 0;
}
