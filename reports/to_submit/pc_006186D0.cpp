// verify: python portal/verify.py reports/to_submit/pc_006186D0.cpp --va 0x006186D0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VSkyTemplate@@@@|vfunc_01@?$ConcreteClassRep@VSkyTemplate@@@|vfunc_01@?$ConcreteClassRep@USkyTemplate@@@'
// bin: pc
// va: 0x006186D0
// what: Creates a new SkyTemplate for the class system: allocates 44 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001FD8C0 (ConcreteClassRep<SkyTemplate>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<PositionObject>::vfunc_01 (0x0002DAB0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<SkyTemplate>::vfunc_01 (0x001FD8C0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00619E40(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class SkyTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<SkyTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(44, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00619E40(0, m_Field28);
    }
    return 0;
}
