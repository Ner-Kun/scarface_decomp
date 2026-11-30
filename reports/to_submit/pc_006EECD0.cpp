// verify: python portal/verify.py reports/to_submit/pc_006EECD0.cpp --va 0x006EECD0 --bin pc --match 'vfunc_01@?$EntityType@VClip@audio@@@om@'
// bin: pc
// va: 0x006EECD0
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// how: twin
// unit: byte twin of xb 0x002D10B0 (xb_002D10B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00772770[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_0085CED0;

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_006ED3E0(int a1);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x24];
    int m_Field28;   // +0x28
};

extern "C" Made* __cdecl sub_006EE870(int* allocator);

namespace audio { class Clip; }

namespace om {

template <class T> class EntityType
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01(int a1);
};

template <> Made* EntityType<audio::Clip>::vfunc_01(int a1)
{
    Made* made = sub_006EE870(DAT_0085CED0 ? &DAT_0085CED0->m_Allocator : 0);
    if (made) {
        made->sub_006ED3E0(a1);
    made->m_Field00 = (int)DAT_00772770;
    made->m_Field28 = 0;
        return made;
    }
    return 0;
}

}
