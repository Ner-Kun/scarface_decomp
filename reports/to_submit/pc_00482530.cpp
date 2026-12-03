// verify: python portal/verify.py reports/to_submit/pc_00482530.cpp --va 0x00482530 --bin pc --match '??0?$EntityType@'
// bin: pc
// va: 0x00482530
// what: Sets up the entity type for SoundBank objects: the common type part from the four values given, then creates their type record.
// unit: the constructor of om::EntityType<SoundBank>; class names are the game's own type information (vtable 0x007390D4)
// tool: claude-fable-5-2

void __cdecl sub_00481030(int a1, int a2);     // creates om::MetaType<SoundBank>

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

class SoundBank;

template <> om::EntityType<SoundBank >::EntityType(int a1, int a2, int a3, int a4) : om::EntityTypeBase(a1, a2, a3, a4)
{
    sub_00481030(a1, 0);
}
