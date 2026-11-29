// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/GameGroupLoader.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GameGroupLoader::vfunc_06 (0x00029360, 184 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a game group: makes a list with room for 32 entries, lets the group reader fill it, adds every entry to the store by its id, then frees the list.
// ============================================================================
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

// ============================================================================
// [VERIFIED] GameGroupLoader::vfunc_03 (0x000CE550, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: GameGroupLoader's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as SoundSequenceLoader::vfunc_03 (0x00065190), which was matched first;
// its addresses and names were swapped for this function's.
// GameGroupLoader::vfunc_03 (0x000CE550, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039E22C[];
extern "C" void __cdecl sub_0023F7A0(int);

class GameGroupLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual GameGroupLoader* vfunc_03(int a1);
};

GameGroupLoader* GameGroupLoader::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_0039E22C;
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GameGroupLoader::vfunc_04 (0x00240C30, 27 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GameGroupLoader::vfunc_04 (Proto 0x001FE150), which was matched first;
// its addresses and names were swapped for this function's.
// GameGroupLoader::vfunc_04 (Proto 0x00240C30, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameGroupLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1, int a2, int a3, int a4, int a5);
    virtual void vfunc_05();
    virtual void vfunc_06(int, int, int, int);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

void GameGroupLoader::vfunc_04(int a1, int a2, int a3, int a4, int a5)
{
    vfunc_06(a1, a2, m_Field10, a5);
}

