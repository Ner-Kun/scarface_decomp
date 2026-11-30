// verify: python portal/verify.py reports/to_submit/pc_005E66B0.cpp --va 0x005E66B0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VPauseMenuPageDebug@@@@|vfunc_01@?$ConcreteClassRep@VPauseMenuPageDebug@@@|vfunc_01@?$ConcreteClassRep@UPauseMenuPageDebug@@@'
// bin: pc
// va: 0x005E66B0
// what: Creates a new PauseMenuPageDebug for the class system: allocates 124 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001CE1E0 (ConcreteClassRep<PauseMenuPageDebug>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<AITask_NearlyHitByCar>::vfunc_01 (0x0011B520), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<PauseMenuPageDebug>::vfunc_01 (0x001CE1E0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005E2ED0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class PauseMenuPageDebug;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<PauseMenuPageDebug>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(124, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005E2ED0(0, m_Field28);
    }
    return 0;
}
