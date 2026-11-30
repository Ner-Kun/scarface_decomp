// verify: python portal/verify.py reports/to_submit/xb_000659A0.cpp --va 0x000659A0 --bin xb --match 'vfunc_01@?$EntityType@VFeHudSound@@@om@'
// bin: xb
// va: 0x000659A0
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A1ECC[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_00476380;

struct Member_002CE320
{
    void sub_002CE320();   // sets the member up
    int m_Value;
};

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_002CF800(int a1);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x24];
    Member_002CE320 m_Field28;   // +0x28
    char m_pad2C[0x8];
    Member_002CE320 m_Field34;   // +0x34
};

extern "C" Made* __cdecl sub_002CF960(int* allocator);

class FeHudSound;

namespace om {

template <class T> class EntityType
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01(int a1);
};

template <> Made* EntityType<FeHudSound>::vfunc_01(int a1)
{
    Made* made = sub_002CF960(DAT_00476380 ? &DAT_00476380->m_Allocator : 0);
    if (made) {
        made->sub_002CF800(a1);
    made->m_Field00 = (int)DAT_003A1ECC;
    made->m_Field28.sub_002CE320();
    made->m_Field34.sub_002CE320();
        return made;
    }
    return 0;
}

}
