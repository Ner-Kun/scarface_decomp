// verify: python portal/verify.py reports/to_submit/xb_000653F0.cpp --va 0x000653F0 --bin xb --match 'vfunc_01@?$EntityType@VGlobalVehicleSound@@@om@'
// bin: xb
// va: 0x000653F0
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A1D88[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_0047636C;

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_002CF800(int a1);   // the base set-up
    int m_Field00;               // +0x00
};

extern "C" Made* __cdecl sub_002CF960(int* allocator);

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
    Made* made = sub_002CF960(DAT_0047636C ? &DAT_0047636C->m_Allocator : 0);
    if (made) {
        made->sub_002CF800(a1);
    made->m_Field00 = (int)DAT_003A1D88;
        return made;
    }
    return 0;
}

}
