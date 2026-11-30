// verify: python portal/verify.py reports/to_submit/pc_00629B80.cpp --va 0x00629B80 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VWheeledVehicleDamageProperties@@@@|vfunc_01@?$ConcreteClassRep@VWheeledVehicleDamageProperties@@@|vfunc_01@?$ConcreteClassRep@UWheeledVehicleDamageProperties@@@'
// bin: pc
// va: 0x00629B80
// what: Creates a new WheeledVehicleDamageProperties for the class system: allocates 252 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x0020C310 (ConcreteClassRep<WheeledVehicleDamageProperties>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<WheeledVehicleDamageProperties>::vfunc_01 (0x0020C310, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006301A0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class WheeledVehicleDamageProperties;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<WheeledVehicleDamageProperties>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(252, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_006301A0(0, m_Field28);
    }
    return 0;
}
