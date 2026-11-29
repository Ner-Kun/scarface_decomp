// bin: xb
// va: 0x00066A60
// what: Looks the type's manager up (through the global and sub_002CF960) and asks it for the entity with the given id; 0 when there is none.
// unit: twin of 0x002D0FF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object
{
    int sub_00066A90(int);
};

extern "C" int DAT_0047637C;
extern "C" int __cdecl sub_002CF960(int);

class CollisionSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};
}

template <> int om::EntityType<CollisionSound>::vfunc_01(int a1)
{
    int r_eax;

    r_eax = DAT_0047637C;
    if (r_eax) {
        r_eax += 4;
    } else {
        r_eax = 0;
    }
    r_eax = sub_002CF960(r_eax);
    if (r_eax) {
        return ((Object*)r_eax)->sub_00066A90(a1);
    }
    r_eax = 0;
    return r_eax;
}