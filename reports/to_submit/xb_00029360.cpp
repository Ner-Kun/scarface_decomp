// bin: xb
// va: 0x00029360
// what: Loads a game group: makes a list with room for 32 entries, lets the group reader fill it, adds every entry to the store by its id, then frees the list.
// tool: Claude Opus 5.5 (from the bytes)

class ChunkFile;

// What the reader puts in the list; +0x08 is its id.
struct LoadedEntity
{
    int m_Field00;
    int m_Field04;
    unsigned int uid;
};

class EntityStore
{
public:
    void sub_0023FA10(unsigned int uid, LoadedEntity* entity);
};

// Sets which memory heap new allocations come from while it is alive.
class HeapScope
{
public:
    void sub_00026EC0(int heap);
    void sub_00026EE0();
    int m_Field00;
};

// A growable list of pointers: first, one past the last, end of the room.
struct EntityList
{
    LoadedEntity** first;
    LoadedEntity** last;
    LoadedEntity** end;
};

extern "C" void* __cdecl sub_00027590(unsigned int size);
extern "C" void __cdecl sub_00027600(void* memory);
extern "C" void __cdecl sub_00029200(LoadedEntity** object, unsigned int* uid, ChunkFile* file, int context, EntityList* list);
extern "C" int __cdecl sub_0002CAD0();

class GameGroupLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void GameGroupLoader::vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    HeapScope heap;
    heap.sub_00026EC0(1);

    EntityList* made = (EntityList*)sub_00027590(16);
    EntityList* list = 0;
    if (made)
    {
        LoadedEntity** room = (LoadedEntity**)sub_00027590(128);
        made->first = room;
        if (room)
        {
            made->last = room;
            made->end = room + 32;
        }
        else
        {
            made->last = (LoadedEntity**)list;
            made->end = (LoadedEntity**)list;
        }
        list = made;
    }
    heap.sub_00026EE0();

    sub_00029200(object, uid, file, sub_0002CAD0(), list);

    LoadedEntity** it = list->first;
    LoadedEntity** last = list->last;
    if (it != last)
    {
        EntityStore* s = store;
        do
        {
            s->sub_0023FA10((*it)->uid, *it);
            it++;
        } while (it != last);
    }

    LoadedEntity** first = list->first;
    list->last = list->first;
    if (list->first)
    {
        sub_00027600(first);
    }
    sub_00027600(list);
}
