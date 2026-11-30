// verify: python portal/verify.py reports/to_submit/xb_00066910.cpp --va 0x00066910 --bin xb --match 'vfunc_01@?$EntityType@VSoundBank@@@om@'
// bin: xb
// va: 0x00066910
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A20A0[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_0047638C;

struct Member_00066970
{
    void sub_00066970(int a1);   // sets the member up
    int m_Value;
};

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_002CF800(int a1);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x24];
    Member_00066970 m_Field28;   // +0x28
};

extern "C" Made* __cdecl sub_002CF960(int* allocator);

class SoundBank;

namespace om {

template <class T> class EntityType
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01(int a1);
};

template <> Made* EntityType<SoundBank>::vfunc_01(int a1)
{
    Made* made = sub_002CF960(DAT_0047638C ? &DAT_0047638C->m_Allocator : 0);
    if (made) {
        made->sub_002CF800(a1);
    made->m_Field00 = (int)DAT_003A20A0;
    made->m_Field28.sub_00066970(0);
        return made;
    }
    return 0;
}

}
