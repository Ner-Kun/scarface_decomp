// bin: xb
// va: 0x0025ADD0
// what: Sets up a drawable container for a number of primitive groups: the hierarchy part, an empty list of that many entries, +0x3C = 0.5 and +0x40 pointing at itself.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D5A54[];   // pure3d::DrawableContainer's vtable

namespace pure3d {

class PrimGroup;

// One entry of a container's list of primitive groups.
struct PrimGroupEntry
{
    PrimGroup* m_Group;       // +0x00
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

// What the list is given to allocate with (nothing in it).
struct ListAllocator
{
    ListAllocator() {}
};

class PrimGroupList
{
public:
    PrimGroupList* sub_0025AD70(unsigned int count, const ListAllocator& allocator);
    PrimGroupEntry* m_Begin;  // +0x00
    PrimGroupEntry* m_End;    // +0x04
};

class DrawableContainer
{
public:
    DrawableContainer* sub_0025ADD0(unsigned int count);
    void sub_00280600();      // the pure3d::DrawableHierarchy part
    void* m_vtable;           // +0x00
    char m_pad04[0x38];
    float m_Field3C;          // +0x3C
    DrawableContainer* m_Field40;   // +0x40
    PrimGroupList m_Groups;   // +0x44
};

DrawableContainer* DrawableContainer::sub_0025ADD0(unsigned int count)
{
    sub_00280600();
    m_vtable = DAT_003D5A54;
    m_Field3C = 0.5f;
    m_Groups.sub_0025AD70(count, ListAllocator());
    m_Field40 = this;
    return this;
}

}
