// verify: python portal/verify.py reports/to_submit/pc_006195F0.cpp --va 0x006195F0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VWeaponDecalTemplate@@@@|vfunc_01@?$ConcreteClassRep@VWeaponDecalTemplate@@@|vfunc_01@?$ConcreteClassRep@UWeaponDecalTemplate@@@'
// bin: pc
// va: 0x006195F0
// what: Creates a new WeaponDecalTemplate for the class system: allocates 400 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x001FE4E0 (ConcreteClassRep<WeaponDecalTemplate>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<WeaponDecalTemplate>::vfunc_01 (0x001FE4E0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0061A570(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class WeaponDecalTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<WeaponDecalTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(400, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0061A570(0, m_Field28);
    }
    return 0;
}
