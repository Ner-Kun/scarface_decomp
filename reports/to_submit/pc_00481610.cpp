// verify: python portal/verify.py reports/to_submit/pc_00481610.cpp --va 0x00481610 --bin pc --match '??0?$EntityType@'
// bin: pc
// va: 0x00481610
// what: Sets up the entity type for GlobalVehicleSound objects: the common type part from the four values given, then creates their type record.
// unit: the constructor of om::EntityType<GlobalVehicleSound>; class names are the game's own type information (vtable 0x00738EAC)
// tool: claude-fable-5-2

void __cdecl sub_00480C30(int a1, int a2);     // creates om::MetaType<GlobalVehicleSound>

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

class GlobalVehicleSound;

template <> om::EntityType<GlobalVehicleSound >::EntityType(int a1, int a2, int a3, int a4) : om::EntityTypeBase(a1, a2, a3, a4)
{
    sub_00480C30(a1, 0);
}
