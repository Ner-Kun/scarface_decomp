// verify: python portal/verify.py reports/to_submit/pc_00609770.cpp --va 0x00609770 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VMountedWeaponStateProp@@@@|vfunc_01@?$ConcreteClassRep@VMountedWeaponStateProp@@@|vfunc_01@?$ConcreteClassRep@UMountedWeaponStateProp@@@'
// bin: pc
// va: 0x00609770
// what: Creates a new MountedWeaponStateProp for the class system: allocates 392 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x001EEC30 (ConcreteClassRep<MountedWeaponStateProp>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<MountedWeaponStateProp>::vfunc_01 (0x001EEC30, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0060F410(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class MountedWeaponStateProp;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<MountedWeaponStateProp>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(392, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0060F410(0, m_Field28);
    }
    return 0;
}
