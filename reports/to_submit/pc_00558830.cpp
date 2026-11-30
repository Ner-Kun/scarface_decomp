// verify: python portal/verify.py reports/to_submit/pc_00558830.cpp --va 0x00558830 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VCarAITask_Traffic@@@@|vfunc_01@?$ConcreteClassRep@VCarAITask_Traffic@@@|vfunc_01@?$ConcreteClassRep@UCarAITask_Traffic@@@'
// bin: pc
// va: 0x00558830
// what: Creates a new CarAITask_Traffic for the class system: allocates 56 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x00149E90 (ConcreteClassRep<CarAITask_Traffic>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<AITask>::vfunc_01 (0x0011AB70), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<CarAITask_Traffic>::vfunc_01 (0x00149E90, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00555380(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class CarAITask_Traffic;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<CarAITask_Traffic>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(56, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00555380(0, m_Field28);
    }
    return 0;
}
