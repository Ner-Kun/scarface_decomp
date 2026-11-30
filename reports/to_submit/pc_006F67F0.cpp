// verify: python portal/verify.py reports/to_submit/pc_006F67F0.cpp --va 0x006F67F0 --bin pc --match 'vfunc_01@?$EntityType@VGlobalVehicleSound@@@om@'
// bin: pc
// va: 0x006F67F0
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// how: twin
// unit: same source as xb 0x000653F0 (xb_000653F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00772EB4[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_00811DAC;

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_006ED3E0(int a1);   // the base set-up
    int m_Field00;               // +0x00
};

extern "C" Made* __cdecl sub_006EE870(int* allocator);

class GlobalVehicleSound;

namespace om {

template <class T> class EntityType
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01(int a1);
};

template <> Made* EntityType<GlobalVehicleSound>::vfunc_01(int a1)
{
    Made* made = sub_006EE870(DAT_00811DAC ? &DAT_00811DAC->m_Allocator : 0);
    if (made) {
        made->sub_006ED3E0(a1);
    made->m_Field00 = (int)DAT_00772EB4;
        return made;
    }
    return 0;
}

}
