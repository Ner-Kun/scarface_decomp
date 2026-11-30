// verify: python portal/verify.py reports/to_submit/pc_00609100.cpp --va 0x00609100 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VStatePropSnapToWaterTemplate@@@@|vfunc_01@?$ConcreteClassRep@VStatePropSnapToWaterTemplate@@@|vfunc_01@?$ConcreteClassRep@UStatePropSnapToWaterTemplate@@@'
// bin: pc
// va: 0x00609100
// what: Creates a new StatePropSnapToWaterTemplate for the class system: allocates 40 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001EE7C0 (ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<VehicleAITask>::vfunc_01 (0x0014A150), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01 (0x001EE7C0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0060CC60(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class StatePropSnapToWaterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(40, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0060CC60(0, m_Field28);
    }
    return 0;
}
