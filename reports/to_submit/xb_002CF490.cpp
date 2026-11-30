// verify: python portal/verify.py reports/to_submit/xb_002CF490.cpp --va 0x002CF490 --bin xb --match 'vfunc_00@?$Comp@VEntityTypeBase@om@@$0BM@I@?$TRbTree@VEntityTypeBase@om@@$0BM@@om@'
// bin: xb
// va: 0x002CF490
// what: Orders two entity types in the tree: the searched key (pointed to from +0x08) minus the key at +0x2C of the entry whose tree node (+0x1C) it is given.
// unit: twin of 0x002CE530 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace om {

// A tree node: the part of an entry the tree links.
struct TRbNode
{
    int m_Field00;
    int m_Field04;
    int m_Field08;
};

// What comes before the tree node in an entity type (28 bytes).
struct EntityTypeHead
{
    char m_pad00[0x1C];
};

class EntityTypeBase : public EntityTypeHead, public TRbNode
{
public:
    int m_Field28;               // +0x28
    unsigned int m_Key;          // +0x2C
};

template <class T, int Offset> class TRbTree
{
public:
    template <class U, int Offset2, class Key> class Comp
    {
    public:
        virtual int vfunc_00(TRbNode* node)
        {
            U* entry = static_cast<U*>(node);
            return *m_Key - entry->m_Key;
        }
        int m_Field04;           // +0x04
        Key* m_Key;              // +0x08
    };
};

template class TRbTree<EntityTypeBase, 28>::Comp<EntityTypeBase, 28, unsigned int>;

}
