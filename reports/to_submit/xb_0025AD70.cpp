// bin: xb
// va: 0x0025AD70
// what: Sets up a list of primitive-group entries with room for a number of them, each entry cleared (an empty list when the number is 0 or the memory can't be had).
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

namespace pure3d {

class PrimGroup;

// One entry of a container's list of primitive groups.
struct PrimGroupEntry
{
    PrimGroupEntry() : m_Group(0), m_Field04(0), m_Field08(0) {}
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
    bool Buy(unsigned int count)
    {
        if (count > 0)
        {
            m_Begin = (PrimGroupEntry*)OperatorNew(count * sizeof(PrimGroupEntry));
            if (m_Begin)
            {
                m_End = m_Begin + count;
                return true;
            }
        }
        m_Begin = 0;
        m_End = 0;
        return false;
    }
    PrimGroupEntry* m_Begin;  // +0x00
    PrimGroupEntry* m_End;    // +0x04
};

PrimGroupList* PrimGroupList::sub_0025AD70(unsigned int count, const ListAllocator& allocator)
{
    if (Buy(count))
    {
        PrimGroupEntry* end = m_End;
        for (PrimGroupEntry* p = m_Begin; p != end; p++)
            new (p) PrimGroupEntry;
    }
    return this;
}

}
