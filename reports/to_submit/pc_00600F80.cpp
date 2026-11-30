// verify: python portal/verify.py reports/to_submit/pc_00600F80.cpp --va 0x00600F80 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VAddressSpawnObject@@@@|vfunc_01@?$ConcreteClassRep@VAddressSpawnObject@@@|vfunc_01@?$ConcreteClassRep@UAddressSpawnObject@@@'
// bin: pc
// va: 0x00600F80
// what: Creates a new AddressSpawnObject for the class system: allocates 544 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x001E75C0 (ConcreteClassRep<AddressSpawnObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<AddressSpawnObject>::vfunc_01 (0x001E75C0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005F1C50(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class AddressSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<AddressSpawnObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(544, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005F1C50(0, m_Field28);
    }
    return 0;
}
