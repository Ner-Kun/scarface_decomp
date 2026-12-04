// verify: python portal/verify.py reports/to_submit/pc_006683A0.cpp --va 0x006683A0 --bin pc --match '??M?$MapElement@'
// bin: pc
// va: 0x006683A0
// what: MapElement less-than: orders two map elements by their keys (here pointers).
// unit: the engine's sim library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `bool MapElement<sim::CollisionObject*, DynaPhysDSG*>::operator<(const MapElement&) const`.

namespace sim { class CollisionObject; }
class DynaPhysDSG;

template <class K, class V> struct MapElement
{
    K first;
    V second;
    bool operator<(const MapElement& other) const { return first < other.first; }
};

template struct MapElement<sim::CollisionObject*, DynaPhysDSG*>;
