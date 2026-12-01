// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, om/EntityTypeBase__28__unsigned_int_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::TRbTree<om::EntityTypeBase, 28>::Comp<om::EntityTypeBase, 28, unsigned int>::vfunc_00 (0x002CF490, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as om::TRbTree<om::EntityTypeBase, 28>::Comp<om::EntityTypeBase, 28, unsigned int>::vfunc_00 (PC 0x006ED070), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_002CF490.cpp --va 0x002CF490 --bin pc --match 'vfunc_00@?$Comp@VEntityTypeBase@om@@$0BM@I@?$TRbTree@VEntityTypeBase@om@@$0BM@@om@'
// bin: pc
// va: 0x002CF490
// what: Orders two entity types in the tree: the searched key (pointed to from +0x08) minus the key at +0x2C of the entry whose tree node (+0x1C) it is given.
// how: twin
// unit: same source as xb 0x002CF490 (xb_002CF490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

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

