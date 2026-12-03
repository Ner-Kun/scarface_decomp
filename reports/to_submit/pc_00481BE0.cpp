// verify: python portal/verify.py reports/to_submit/pc_00481BE0.cpp --va 0x00481BE0 --bin pc --match '??0?$EntityType@'
// bin: pc
// va: 0x00481BE0
// what: Sets up the entity type for PlaneSound objects: the common type part from the four values given, then creates their type record.
// unit: the constructor of om::EntityType<PlaneSound>; class names are the game's own type information (vtable 0x00738F90)
// tool: claude-fable-5-2

void __cdecl sub_00480DB0(int a1, int a2);     // creates om::MetaType<PlaneSound>

namespace om
{
class EntityTypeBase
{
public:
    EntityTypeBase(int a1, int a2, int a3, int a4);   // 0x006ED350
    virtual ~EntityTypeBase();
};

template <class T0> class EntityType : public EntityTypeBase
{
public:
    EntityType(int a1, int a2, int a3, int a4);
};
}

class PlaneSound;

template <> om::EntityType<PlaneSound >::EntityType(int a1, int a2, int a3, int a4) : om::EntityTypeBase(a1, a2, a3, a4)
{
    sub_00480DB0(a1, 0);
}
